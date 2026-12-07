/*
 * XREFs of WfpSetVpnTriggerFilePaths
 * Callers:
 *     KfdDispatchDevCtl
 * Callees:
 *     memmove
 *     WfpAcquireFastWriteLock
 *     WfpCopyTriggerTimeEntryList
 *     WfpDestroyFilePathTable
 *     WfpFreeFilePathEntry
 *     WfpHashFilePath
 *     WfpHashtableCreate
 *     WfpHashtableDestroy
 *     WfpHashtableInsert
 *     WfpLookupFilePathEntry
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 *     WfpReportSysErrorAsNtStatus
 *     WfpRestructureHashtable
 *     WfpRollbackFilePathTableEntries
 *     WfpVpnStartDisconnectDebounceTimer
 */

__int64 WfpSetVpnTriggerFilePaths(__int64 a1, __int64 a2, _QWORD *a3, ...)
{
  __int64 v3; // rdi
  unsigned int v5; // r15d
  char v6; // r14
  __int64 v7; // rbx
  char *v8; // rsi
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r14
  unsigned int v14; // r14d
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v15; // rsi
  const void **p_Signature; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rax
  _RTL_DYNAMIC_HASH_TABLE *v18; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v19; // r14
  __int64 *v20; // rsi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v22; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v23; // [rsp+28h] [rbp-18h] BYREF
  ULONG_PTR v24[2]; // [rsp+30h] [rbp-10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+90h] [rbp+50h] BYREF
  __int64 v26; // [rsp+98h] [rbp+58h] BYREF
  va_list va; // [rsp+98h] [rbp+58h]
  va_list va1; // [rsp+A0h] [rbp+60h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v26 = va_arg(va1, _QWORD);
  v3 = (unsigned int)a1;
  v22 = 0LL;
  LOWORD(v26) = 0;
  BYTE2(v26) = 0;
  v5 = 0;
  v24[0] = 0LL;
  v6 = 0;
  HashTable = 0LL;
  v23 = 0LL;
  *a3 = 0LL;
  if ( !(_DWORD)a1 )
  {
    v7 = WfpReportSysErrorAsNtStatus(a1, "WfpSetVpnTriggerFilePaths", -1073741811);
    goto LABEL_27;
  }
  v7 = WfpPoolAllocNonPaged(8LL * (unsigned int)a1, 'npvA', &v22);
  if ( v7 || (v7 = WfpPoolAllocNonPaged(0x28uLL, 'npvA', &HashTable)) != 0 || (v7 = WfpHashtableCreate(HashTable)) != 0 )
  {
LABEL_27:
    if ( !v7 )
    {
      goto LABEL_32;
    }
    goto LABEL_28;
  }
  if ( (_DWORD)v3 )
  {
    do
    {
      v8 = (char *)&v22[v5];
      v7 = WfpPoolAllocNonPaged(0x40uLL, 'npvA', v8);
      if ( v7 )
      {
        goto LABEL_18;
      }
      v9 = (_QWORD *)(*(_QWORD *)v8 + 24LL);
      v9[1] = v9;
      *v9 = v9;
      v7 = WfpPoolAllocNonPaged(0x20uLL, 'npvA', &v23);
      if ( v7 )
      {
        goto LABEL_18;
      }
      v10 = v23;
      v23[2] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v11 = *(_QWORD *)v8 + 24LL;
      v12 = *(_QWORD *)v11;
      if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 )
      {
        __fastfail(3u);
      }
      v23 = 0LL;
      v13 = 2LL * v5;
      *v10 = v12;
      v10[1] = v11;
      *(_QWORD *)(v12 + 8) = v10;
      *(_QWORD *)v11 = v10;
      v7 = WfpPoolAllocNonPaged(*(unsigned int *)(a2 + 16LL * v5), 'npvA', (_QWORD *)(*(_QWORD *)v8 + 48LL));
      if ( v7 )
      {
        goto LABEL_18;
      }
      memmove(*(void **)(*(_QWORD *)v8 + 48LL), *(const void **)(a2 + 16LL * v5 + 8), *(unsigned int *)(a2 + 16LL * v5));
      ++v5;
      *(_DWORD *)(*(_QWORD *)v8 + 40LL) = *(_DWORD *)(a2 + 8 * v13);
      *(_DWORD *)(*(_QWORD *)v8 + 56LL) = 0;
    }
    while ( v5 < (unsigned int)v3 );
  }
  WfpAcquireFastWriteLock(&filePathTableLock, (_LOCK_STATE_EX *)va);
  v14 = 0;
  if ( !(_DWORD)v3 )
  {
LABEL_23:
    v18 = HashTable;
    WfpRestructureHashtable(HashTable);
    v19 = filePathTable;
    numFilePathTableEntries = v3;
    filePathTable = v18;
    WfpReleaseFastWriteLock(&filePathTableLock, (_LOCK_STATE_EX *)va);
    if ( !v19 )
    {
      goto LABEL_32;
    }
    WfpAcquireFastWriteLock(&vpnTriggerLock, (_LOCK_STATE_EX *)va);
    WfpDestroyFilePathTable(v19);
    if ( !globalTriggerCount )
    {
      WfpVpnStartDisconnectDebounceTimer();
    }
    WfpReleaseFastWriteLock(&vpnTriggerLock, (_LOCK_STATE_EX *)va);
    v6 = 1;
    goto LABEL_27;
  }
  v15 = v22;
  while ( 1 )
  {
    p_Signature = (const void **)&(*v15)[1].Signature;
    if ( numFilePathTableEntries )
    {
      v17 = WfpLookupFilePathEntry(p_Signature, v24);
      if ( v17 )
      {
        LODWORD((*v15)[2].Linkage.Blink) = v17[2].Linkage.Blink;
        BYTE4(v17[2].Linkage.Blink) = 1;
        v7 = WfpCopyTriggerTimeEntryList(&v17[1], (__int64)&(*v15)[1]);
        if ( v7 )
        {
          goto LABEL_17;
        }
      }
    }
    else
    {
      v24[0] = WfpHashFilePath((__int64)p_Signature);
    }
    (*v15)->Signature = v24[0];
    v7 = WfpHashtableInsert(HashTable, *v15);
    if ( v7 )
    {
      break;
    }
    ++v14;
    ++v15;
    if ( v14 >= (unsigned int)v3 )
    {
      goto LABEL_23;
    }
  }
  WfpRollbackFilePathTableEntries();
LABEL_17:
  WfpReleaseFastWriteLock(&filePathTableLock, (_LOCK_STATE_EX *)va);
LABEL_18:
  v6 = 1;
LABEL_28:
  if ( HashTable )
  {
    if ( v6 )
    {
      WfpHashtableDestroy(HashTable, 0LL);
    }
    WfpPoolFree((void **)&HashTable);
  }
LABEL_32:
  v20 = (__int64 *)v22;
  if ( v22 )
  {
    if ( v7 && (_DWORD)v3 )
    {
      do
      {
        if ( *v20 )
        {
          WfpFreeFilePathEntry(*v20);
        }
        ++v20;
        --v3;
      }
      while ( v3 );
    }
    WfpPoolFree((void **)&v22);
  }
  return (unsigned int)v7;
}
