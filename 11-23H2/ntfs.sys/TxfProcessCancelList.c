/*
 * XREFs of TxfProcessCancelList
 * Callers:
 *     NtfsAbortTransaction
 *     NtfsCommitCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsProcessException
 *     TxfCompleteRequest
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAddLsnPair
 *     TxfHardErrorFcn
 *     TxfTransWriteLogArray
 */

void __fastcall TxfProcessCancelList(__int64 a1, char a2)
{
  __int64 v2; // rax
  NTSTATUS *p_Status; // rsi
  NTSTATUS v6; // r8d
  __int64 v7; // rax
  __int64 v8; // r15
  _QWORD *v9; // rdi
  NTSTATUS appended; // eax
  NTSTATUS *v11; // rcx
  void *v12; // rdx
  LONGLONG v13; // rcx
  NTSTATUS v14; // ecx
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // edx
  void *v20; // rax
  LONGLONG v21; // rcx
  NTSTATUS v22; // eax
  NTSTATUS *v23; // rax
  NTSTATUS v24; // ecx
  NTSTATUS Status; // [rsp+58h] [rbp-69h] BYREF
  int v26; // [rsp+5Ch] [rbp-65h] BYREF
  LONGLONG rgcbReservation; // [rsp+60h] [rbp-61h] BYREF
  CLFS_WRITE_ENTRY v28; // [rsp+68h] [rbp-59h] BYREF
  CLFS_WRITE_ENTRY v29; // [rsp+78h] [rbp-49h] BYREF
  _QWORD v30[12]; // [rsp+88h] [rbp-39h] BYREF

  v2 = *(_QWORD *)(a1 + 408);
  p_Status = &Status;
  Status = 0;
  v26 = 0;
  v6 = 0;
  rgcbReservation = 0LL;
  if ( v2 )
  {
    v7 = *(_QWORD *)(v2 + 8);
    v8 = *(_QWORD *)(v7 + 208);
    if ( !a2 && (*(_DWORD *)(a1 + 428) & 0x400) != 0 )
    {
      TxfAddLsnPair(*(_QWORD *)(v7 + 208), a1);
      *(_DWORD *)(a1 + 428) &= ~0x400u;
      v6 = Status;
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
            memset(v30, 0, 0x58uLL);
            v13 = v9[1];
            LOWORD(v30[0]) = *((_WORD *)v9 + 14);
            v30[10] = *v9;
            v28.Buffer = v30;
            HIDWORD(v30[0]) = 13;
            v28.ByteLength = 88;
            TxfTransWriteLogArray(v13, &v28, 1u, 4u, a1, 0, 0, 0, p_Status);
            v14 = *p_Status;
            if ( *p_Status < 0 )
            {
              if ( v14 == STATUS_NO_MEMORY
                || (v15 = (unsigned int)(v14 + 1073741697), (unsigned int)v15 <= 0x22)
                && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v14 == STATUS_LOG_STATE_INVALID
                     || v14 == STATUS_VOLUME_DISMOUNTED
                     || v14 == STATUS_IO_DEVICE_ERROR
                     || v14 == STATUS_INVALID_LEVEL
                     || (v17 = (unsigned int)(v14 + 1073741667), (unsigned int)v17 <= 0x23)
                     && (v18 = 0x800000041LL, _bittest64(&v18, v17))
                     || (unsigned int)(v14 + 1073741811) <= 0x15 && (v19 = 2097219, _bittest(&v19, v14 + 1073741811))
                     || v14 == STATUS_VERIFY_REQUIRED
                     || v14 == STATUS_LOG_APPENDED_FLUSH_FAILED )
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
            {
              v11 = p_Status;
            }
            p_Status = v11;
          }
        }
        if ( (*((_BYTE *)v9 + 30) & 4) != 0 )
        {
          v20 = (void *)*v9;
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
            v29.ByteLength = *(_DWORD *)(*v9 + 64LL);
            v21 = v9[1];
            v29.Buffer = v20;
            TxfTransWriteLogArray(v21, &v29, 1u, 4u, a1, 0, 0, 0, p_Status);
          }
          v23 = &v26;
          if ( *p_Status >= 0 )
          {
            v23 = p_Status;
          }
          p_Status = v23;
          ExFreePoolWithTag((PVOID)*v9, 0);
        }
        v12 = v9;
        v9 = (_QWORD *)v9[2];
        ExFreeToPagedLookasideList(&TxfCancelLsnLookasideList, v12);
      }
      while ( v9 );
      v6 = Status;
    }
    if ( v6 < 0 )
    {
      TxfHardErrorFcn(a1, v8, v6, 0x283F32u);
      if ( !a2 )
      {
        v24 = Status;
        if ( NtfsStatusDebugFlags
          && Status != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
          && Status
          && (unsigned int)(Status - 298) > 1
          && (unsigned int)Status < 0xFFFFFFED
          && Status != STATUS_CANT_WAIT
          && Status != STATUS_MORE_PROCESSING_REQUIRED
          && Status != STATUS_END_OF_FILE
          && (unsigned int)(Status + 2147483643) > 1
          && Status != STATUS_PENDING )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0x283F3Au);
          v24 = Status;
        }
        ExRaiseStatus(v24);
      }
    }
  }
}
