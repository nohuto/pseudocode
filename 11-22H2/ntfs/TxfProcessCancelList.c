/*
 * XREFs of TxfProcessCancelList @ 0x1C0025348
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     TxfCompleteRequest @ 0x1C002D9FC (TxfCompleteRequest.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsAbortTransaction @ 0x1C0155AE8 (NtfsAbortTransaction.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0062BF0 (TxfHardErrorFcn.c)
 *     TxfAddLsnPair @ 0x1C01863BC (TxfAddLsnPair.c)
 *     TxfTransWriteLogArray @ 0x1C018B428 (TxfTransWriteLogArray.c)
 */

void __fastcall TxfProcessCancelList(__int64 a1, char a2)
{
  __int64 v2; // rax
  NTSTATUS *p_Status; // rsi
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // r15
  _QWORD *v9; // rdi
  NTSTATUS appended; // eax
  NTSTATUS *v11; // rcx
  void *v12; // rdx
  __int64 v13; // rcx
  int v14; // ecx
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // edx
  __int64 v20; // rax
  __int64 v21; // rcx
  NTSTATUS v22; // eax
  NTSTATUS *v23; // rax
  NTSTATUS v24; // ecx
  NTSTATUS Status; // [rsp+58h] [rbp-69h] BYREF
  int v26; // [rsp+5Ch] [rbp-65h] BYREF
  LONGLONG rgcbReservation; // [rsp+60h] [rbp-61h] BYREF
  _QWORD *v28; // [rsp+68h] [rbp-59h] BYREF
  int v29; // [rsp+70h] [rbp-51h]
  __int64 v30; // [rsp+78h] [rbp-49h] BYREF
  int v31; // [rsp+80h] [rbp-41h]
  _QWORD v32[12]; // [rsp+88h] [rbp-39h] BYREF

  v2 = *(_QWORD *)(a1 + 408);
  p_Status = &Status;
  Status = 0;
  v26 = 0;
  v6 = 0LL;
  rgcbReservation = 0LL;
  if ( v2 )
  {
    v7 = *(_QWORD *)(v2 + 8);
    v8 = *(_QWORD *)(v7 + 208);
    if ( !a2 && (*(_DWORD *)(a1 + 428) & 0x400) != 0 )
    {
      TxfAddLsnPair(*(_QWORD *)(v7 + 208), a1, 0LL);
      *(_DWORD *)(a1 + 428) &= ~0x400u;
      v6 = (unsigned int)Status;
    }
    *(_DWORD *)(a1 + 428) &= ~0x400u;
    v9 = *(_QWORD **)(a1 + 408);
    *(_QWORD *)(a1 + 408) = 0LL;
    if ( v9 )
    {
      do
      {
        if ( (*((_BYTE *)v9 + 30) & 2) != 0 )
        {
          if ( a2 )
          {
            memset(v32, 0, 0x58uLL);
            v13 = v9[1];
            LOWORD(v32[0]) = *((_WORD *)v9 + 14);
            v32[10] = *v9;
            v28 = v32;
            HIDWORD(v32[0]) = 13;
            v29 = 88;
            TxfTransWriteLogArray(v13, (unsigned int)&v28, 1, 4, a1, 0, 0, 0, (__int64)p_Status);
            v14 = *p_Status;
            if ( *p_Status < 0 )
            {
              if ( v14 == -1073741801
                || (v15 = (unsigned int)(v14 + 1073741697), (unsigned int)v15 <= 0x22)
                && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v14 == -1072037845
                     || v14 == -1073741202
                     || v14 == -1073741435
                     || v14 == -1073741496
                     || (v17 = (unsigned int)(v14 + 1073741667), (unsigned int)v17 <= 0x23)
                     && (v18 = 0x800000041LL, _bittest64(&v18, v17))
                     || (unsigned int)(v14 + 1073741811) <= 0x15 && (v19 = 2097219, _bittest(&v19, v14 + 1073741811))
                     || v14 == -2147483626
                     || v14 == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              p_Status = &v26;
            }
          }
          else
          {
            rgcbReservation = -88LL;
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            appended = ClfsReserveAndAppendLog(*(PVOID *)(v8 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            v11 = &v26;
            *p_Status = appended;
            if ( appended >= 0 )
              v11 = p_Status;
            p_Status = v11;
          }
        }
        if ( (*((_BYTE *)v9 + 30) & 4) != 0 )
        {
          v20 = *v9;
          if ( a2 )
          {
            rgcbReservation = -(__int64)*(unsigned int *)(*v9 + 64LL);
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            v22 = ClfsReserveAndAppendLog(*(PVOID *)(v8 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            *p_Status = v22;
          }
          else
          {
            v31 = *(_DWORD *)(*v9 + 64LL);
            v21 = v9[1];
            v30 = v20;
            TxfTransWriteLogArray(v21, (unsigned int)&v30, 1, 4, a1, 0, 0, 0, (__int64)p_Status);
          }
          v23 = &v26;
          if ( *p_Status >= 0 )
            v23 = p_Status;
          p_Status = v23;
          ExFreePoolWithTag((PVOID)*v9, 0);
        }
        v12 = v9;
        v9 = (_QWORD *)v9[2];
        ExFreeToPagedLookasideList(&TxfCancelLsnLookasideList, v12);
      }
      while ( v9 );
      v6 = (unsigned int)Status;
    }
    if ( (int)v6 < 0 )
    {
      TxfHardErrorFcn(a1, v8, v6, 2637618LL);
      if ( !a2 )
      {
        v24 = Status;
        if ( NtfsStatusDebugFlags
          && Status != 294
          && Status
          && (unsigned int)(Status - 298) > 1
          && (unsigned int)Status < 0xFFFFFFED
          && Status != -1073741608
          && Status != -1073741802
          && Status != -1073741807
          && (unsigned int)(Status + 2147483643) > 1
          && Status != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, Status, 0x283F3Au);
          v24 = Status;
        }
        ExRaiseStatus(v24);
      }
    }
  }
}
