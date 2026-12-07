/*
 * XREFs of WfpSetVpnTriggerSids
 * Callers:
 *     KfdDispatchDevCtl
 * Callees:
 *     WfpAcquireFastWriteLock
 *     WfpCopyTriggerTimeEntryList
 *     WfpDestroyAppSidTable
 *     WfpFreeAppSidEntry
 *     WfpHashAppSid
 *     WfpHashtableCreate
 *     WfpHashtableDestroy
 *     WfpHashtableInsert
 *     WfpLookupAppSidEntry
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 *     WfpReportSysErrorAsNtStatus
 *     WfpRestructureHashtable
 *     WfpRollbackAppSidTableEntries
 *     WfpVpnStartDisconnectDebounceTimer
 */

__int64 WfpSetVpnTriggerSids(__int64 a1, __int64 a2, _QWORD *a3, ...)
{
  __int64 v3; // rdi
  __int64 v4; // r12
  unsigned int v5; // r14d
  __int64 v6; // rbx
  char *v7; // rsi
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  ULONG v12; // r12d
  PSID v13; // r15
  NTSTATUS v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // r14d
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v17; // rsi
  void *Signature; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  _RTL_DYNAMIC_HASH_TABLE *v20; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v21; // r14
  __int64 *v22; // rsi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v24; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v25; // [rsp+28h] [rbp-20h] BYREF
  __int64 v26; // [rsp+30h] [rbp-18h] BYREF
  PSID DestinationSid[2]; // [rsp+38h] [rbp-10h] BYREF
  char v28; // [rsp+90h] [rbp+48h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v31; // [rsp+A8h] [rbp+60h] BYREF
  va_list va; // [rsp+A8h] [rbp+60h]
  va_list va1; // [rsp+B0h] [rbp+68h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v31 = va_arg(va1, _QWORD);
  v3 = (unsigned int)a1;
  v24 = 0LL;
  DestinationSid[0] = 0LL;
  v4 = a2;
  LOWORD(v31) = 0;
  v5 = 0;
  BYTE2(v31) = 0;
  v26 = 0LL;
  HashTable = 0LL;
  v28 = 0;
  v25 = 0LL;
  *a3 = 0LL;
  if ( !(_DWORD)a1 )
  {
    v6 = WfpReportSysErrorAsNtStatus(a1, "WfpSetVpnTriggerSids", -1073741811);
    goto LABEL_30;
  }
  v6 = WfpPoolAllocNonPaged(8LL * (unsigned int)a1, 'npvA', &v24);
  if ( v6 || (v6 = WfpPoolAllocNonPaged(0x28uLL, 'npvA', &HashTable)) != 0 || (v6 = WfpHashtableCreate(HashTable)) != 0 )
  {
LABEL_30:
    if ( !v6 )
    {
      goto LABEL_35;
    }
    goto LABEL_31;
  }
  v28 = 1;
  if ( (_DWORD)v3 )
  {
    while ( 1 )
    {
      v7 = (char *)&v24[v5];
      v6 = WfpPoolAllocNonPaged(0x38uLL, 'npvA', v7);
      if ( v6 )
      {
        goto LABEL_31;
      }
      v8 = (_QWORD *)(*(_QWORD *)v7 + 24LL);
      v8[1] = v8;
      *v8 = v8;
      v6 = WfpPoolAllocNonPaged(0x20uLL, 'npvA', &v25);
      if ( v6 )
      {
        goto LABEL_31;
      }
      v9 = v25;
      v25[2] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v10 = *(_QWORD *)v7 + 24LL;
      v11 = *(_QWORD *)v10;
      if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10 )
      {
        __fastfail(3u);
      }
      v25 = 0LL;
      *v9 = v11;
      v9[1] = v10;
      *(_QWORD *)(v11 + 8) = v9;
      *(_QWORD *)v10 = v9;
      v12 = RtlLengthSid(*(PSID *)(v4 + 8LL * v5));
      v6 = WfpPoolAllocNonPaged(v12, 'npvA', DestinationSid);
      if ( v6 )
      {
        goto LABEL_31;
      }
      v13 = DestinationSid[0];
      v14 = RtlCopySid(v12, DestinationSid[0], *(PSID *)(a2 + 8LL * v5));
      if ( v14 < 0 )
      {
        v6 = WfpReportSysErrorAsNtStatus(v15, "WfpSetVpnTriggerSids", v14);
        goto LABEL_30;
      }
      ++v5;
      *(_QWORD *)(*(_QWORD *)v7 + 40LL) = v13;
      *(_DWORD *)(*(_QWORD *)v7 + 48LL) = 0;
      if ( v5 >= (unsigned int)v3 )
      {
        break;
      }
      v4 = a2;
    }
  }
  WfpAcquireFastWriteLock(&appSidTableLock, (_LOCK_STATE_EX *)va);
  v16 = 0;
  if ( !(_DWORD)v3 )
  {
LABEL_26:
    v20 = HashTable;
    WfpRestructureHashtable(HashTable);
    v21 = appSidTable;
    numAppSidTableEntries = v3;
    appSidTable = v20;
    WfpReleaseFastWriteLock(&appSidTableLock, (_LOCK_STATE_EX *)va);
    if ( !v21 )
    {
      goto LABEL_35;
    }
    WfpAcquireFastWriteLock(&vpnTriggerLock, (_LOCK_STATE_EX *)va);
    WfpDestroyAppSidTable(v21);
    if ( !globalTriggerCount )
    {
      WfpVpnStartDisconnectDebounceTimer();
    }
    WfpReleaseFastWriteLock(&vpnTriggerLock, (_LOCK_STATE_EX *)va);
    goto LABEL_30;
  }
  v17 = v24;
  while ( 1 )
  {
    Signature = (void *)(*v17)[1].Signature;
    if ( numAppSidTableEntries )
    {
      v19 = WfpLookupAppSidEntry(Signature, (ULONG_PTR *)&v26);
      if ( v19 )
      {
        LODWORD((*v17)[2].Linkage.Flink) = v19[2].Linkage.Flink;
        BYTE4(v19[2].Linkage.Flink) = 1;
        v6 = WfpCopyTriggerTimeEntryList(&v19[1], (__int64)&(*v17)[1]);
        if ( v6 )
        {
          goto LABEL_22;
        }
      }
    }
    else
    {
      v26 = WfpHashAppSid(Signature);
    }
    (*v17)->Signature = v26;
    v6 = WfpHashtableInsert(HashTable, *v17);
    if ( v6 )
    {
      break;
    }
    ++v16;
    ++v17;
    if ( v16 >= (unsigned int)v3 )
    {
      goto LABEL_26;
    }
  }
  WfpRollbackAppSidTableEntries();
LABEL_22:
  WfpReleaseFastWriteLock(&appSidTableLock, (_LOCK_STATE_EX *)va);
LABEL_31:
  if ( HashTable )
  {
    if ( v28 )
    {
      WfpHashtableDestroy(HashTable, 0LL);
    }
    WfpPoolFree((void **)&HashTable);
  }
LABEL_35:
  v22 = (__int64 *)v24;
  if ( v24 )
  {
    if ( v6 && (_DWORD)v3 )
    {
      do
      {
        if ( *v22 )
        {
          WfpFreeAppSidEntry(*v22);
        }
        ++v22;
        --v3;
      }
      while ( v3 );
    }
    WfpPoolFree((void **)&v24);
  }
  return (unsigned int)v6;
}
