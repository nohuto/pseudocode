/*
 * XREFs of TxfProcessCancelList @ 0x1C00083E4
 * Callers:
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfCompleteRequest @ 0x1C002FB64 (TxfCompleteRequest.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsAbortTransaction @ 0x1C01804C4 (NtfsAbortTransaction.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfHardErrorFcn @ 0x1C005F880 (TxfHardErrorFcn.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfAddLsnPair @ 0x1C017C4F4 (TxfAddLsnPair.c)
 */

void __fastcall TxfProcessCancelList(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  NTSTATUS *p_Status; // rsi
  char v4; // r14
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // r15
  NTSTATUS appended; // eax
  NTSTATUS *v10; // rcx
  void *v11; // rdx
  __int64 v12; // rcx
  int v13; // ecx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  NTSTATUS v18; // eax
  NTSTATUS *v19; // rax
  NTSTATUS v20; // ecx
  NTSTATUS Status; // [rsp+58h] [rbp-69h] BYREF
  int v22; // [rsp+5Ch] [rbp-65h] BYREF
  LONGLONG rgcbReservation; // [rsp+60h] [rbp-61h] BYREF
  _QWORD *v24; // [rsp+68h] [rbp-59h] BYREF
  int v25; // [rsp+70h] [rbp-51h]
  __int64 v26; // [rsp+78h] [rbp-49h] BYREF
  int v27; // [rsp+80h] [rbp-41h]
  _QWORD v28[12]; // [rsp+88h] [rbp-39h] BYREF

  v2 = *(__int64 **)(a1 + 400);
  p_Status = &Status;
  v4 = a2;
  Status = 0;
  v22 = 0;
  v6 = 0LL;
  rgcbReservation = 0LL;
  if ( v2 )
  {
    v7 = v2[1];
    v8 = *(_QWORD *)(v7 + 208);
    if ( !(_BYTE)a2 && (*(_DWORD *)(a1 + 420) & 0x400) != 0 )
    {
      TxfAddLsnPair(*(_QWORD *)(v7 + 208), a1, 0LL);
      *(_DWORD *)(a1 + 420) &= ~0x400u;
      v6 = (unsigned int)Status;
      v2 = *(__int64 **)(a1 + 400);
    }
    *(_DWORD *)(a1 + 420) &= ~0x400u;
    *(_QWORD *)(a1 + 400) = 0LL;
    if ( v2 )
    {
      do
      {
        if ( (*((_BYTE *)v2 + 30) & 2) != 0 )
        {
          if ( v4 )
          {
            memset(v28, 0, 0x58uLL);
            v12 = v2[1];
            LOWORD(v28[0]) = *((_WORD *)v2 + 14);
            v28[10] = *v2;
            v24 = v28;
            HIDWORD(v28[0]) = 13;
            v25 = 88;
            TxfTransWriteLogArray(v12, (unsigned int)&v24, 1, 4, a1, 0, 0, 0, (__int64)p_Status);
            v13 = *p_Status;
            if ( *p_Status < 0 )
            {
              if ( v13 == -1073741801
                || (v14 = (unsigned int)(v13 + 1073741697), (unsigned int)v14 <= 0x22)
                && (a2 = 0x408000001LL, _bittest64(&a2, v14)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v13 == -1072037845
                     || v13 == -1073741202
                     || v13 == -1073741435
                     || v13 == -1073741496
                     || (v15 = (unsigned int)(v13 + 1073741667), (unsigned int)v15 <= 0x23)
                     && (a2 = 0x800000041LL, _bittest64(&a2, v15))
                     || (unsigned int)(v13 + 1073741811) <= 0x15
                     && (a2 = 2097219LL, _bittest((const int *)&a2, v13 + 1073741811))
                     || v13 == -2147483626
                     || v13 == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              p_Status = &v22;
            }
          }
          else
          {
            rgcbReservation = -88LL;
            NtfsPurgeFileRecordCache(a1, a2);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            appended = ClfsReserveAndAppendLog(*(PVOID *)(v8 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            v10 = &v22;
            *p_Status = appended;
            if ( appended >= 0 )
              v10 = p_Status;
            p_Status = v10;
          }
        }
        if ( (*((_BYTE *)v2 + 30) & 4) != 0 )
        {
          v16 = *v2;
          if ( v4 )
          {
            rgcbReservation = -(__int64)*(unsigned int *)(v16 + 64);
            NtfsPurgeFileRecordCache(a1, a2);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            v18 = ClfsReserveAndAppendLog(*(PVOID *)(v8 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            *p_Status = v18;
          }
          else
          {
            v17 = v2[1];
            v26 = *v2;
            v27 = *(_DWORD *)(v16 + 64);
            TxfTransWriteLogArray(v17, (unsigned int)&v26, 1, 4, a1, 0, 0, 0, (__int64)p_Status);
          }
          v19 = &v22;
          if ( *p_Status >= 0 )
            v19 = p_Status;
          p_Status = v19;
          ExFreePoolWithTag((PVOID)*v2, 0);
        }
        v11 = v2;
        v2 = (__int64 *)v2[2];
        ExFreeToNPagedLookasideList(&TxfCancelLsnLookasideList, v11);
      }
      while ( v2 );
      v6 = (unsigned int)Status;
    }
    if ( (int)v6 < 0 )
    {
      TxfHardErrorFcn(a1, v8, v6, 2637617LL);
      if ( !v4 )
      {
        v20 = Status;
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
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2637625LL);
          v20 = Status;
        }
        ExRaiseStatus(v20);
      }
    }
  }
}
