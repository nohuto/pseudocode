/*
 * XREFs of WfpSetVpnTriggerFilePaths @ 0x1C016D3F0
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C0086590 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpRestructureHashtable @ 0x1C0054E4C (WfpRestructureHashtable.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableInsert @ 0x1C0068E44 (WfpHashtableInsert.c)
 *     WfpHashtableCreate @ 0x1C00C30F0 (WfpHashtableCreate.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     WfpCopyTriggerTimeEntryList @ 0x1C016BF50 (WfpCopyTriggerTimeEntryList.c)
 *     WfpDestroyFilePathTable @ 0x1C016C5F4 (WfpDestroyFilePathTable.c)
 *     WfpFreeFilePathEntry @ 0x1C016C754 (WfpFreeFilePathEntry.c)
 *     WfpHashFilePath @ 0x1C016C8C0 (WfpHashFilePath.c)
 *     WfpLookupFilePathEntry @ 0x1C016CB2C (WfpLookupFilePathEntry.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C016D374 (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C016F3F8 (WfpVpnStartDisconnectDebounceTimer.c)
 *     WfpHashtableDestroy @ 0x1C017C57C (WfpHashtableDestroy.c)
 */

__int64 WfpSetVpnTriggerFilePaths(__int64 a1, __int64 a2, _QWORD *a3, ...)
{
  __int64 v3; // rdi
  unsigned int v5; // r15d
  char v6; // r14
  __int64 v7; // rbx
  __int64 v8; // r13
  __int64 *v9; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r14
  unsigned int v15; // r14d
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v16; // rsi
  const void **p_Signature; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v18; // rax
  _RTL_DYNAMIC_HASH_TABLE *v19; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v20; // r14
  void ***v21; // rsi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v23; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v24; // [rsp+28h] [rbp-18h] BYREF
  ULONG_PTR v25[2]; // [rsp+30h] [rbp-10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+90h] [rbp+50h] BYREF
  __int64 v27; // [rsp+98h] [rbp+58h] BYREF
  va_list va; // [rsp+98h] [rbp+58h]
  va_list va1; // [rsp+A0h] [rbp+60h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v27 = va_arg(va1, _QWORD);
  v3 = (unsigned int)a1;
  v23 = 0LL;
  LOWORD(v27) = 0;
  BYTE2(v27) = 0;
  v5 = 0;
  v25[0] = 0LL;
  v6 = 0;
  HashTable = 0LL;
  v24 = 0LL;
  *a3 = 0LL;
  if ( !(_DWORD)a1 )
  {
    v7 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSetVpnTriggerFilePaths", -1073741811);
    goto LABEL_27;
  }
  v7 = WfpPoolAllocNonPaged(8LL * (unsigned int)a1, 0x6E707641u, (__int64 *)&v23);
  if ( v7
    || (v7 = WfpPoolAllocNonPaged(40LL, 0x6E707641u, (__int64 *)&HashTable)) != 0
    || (v7 = WfpHashtableCreate()) != 0 )
  {
LABEL_27:
    if ( !v7 )
      goto LABEL_32;
    goto LABEL_28;
  }
  v8 = MEMORY[0xFFFFF78000000008];
  if ( (_DWORD)v3 )
  {
    do
    {
      v9 = (__int64 *)&v23[v5];
      v7 = WfpPoolAllocNonPaged(64LL, 0x6E707641u, v9);
      if ( v7 )
        goto LABEL_18;
      v10 = (_QWORD *)(*v9 + 24);
      v10[1] = v10;
      *v10 = v10;
      v7 = WfpPoolAllocNonPaged(32LL, 0x6E707641u, (__int64 *)&v24);
      if ( v7 )
        goto LABEL_18;
      v11 = v24;
      v24[2] = v8;
      v12 = *v9 + 24;
      v13 = *(_QWORD *)v12;
      if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 )
        __fastfail(3u);
      v24 = 0LL;
      v14 = 2LL * v5;
      *v11 = v13;
      v11[1] = v12;
      *(_QWORD *)(v13 + 8) = v11;
      *(_QWORD *)v12 = v11;
      v7 = WfpPoolAllocNonPaged(*(unsigned int *)(a2 + 16LL * v5), 0x6E707641u, (__int64 *)(*v9 + 48));
      if ( v7 )
        goto LABEL_18;
      memmove(*(void **)(*v9 + 48), *(const void **)(a2 + 16LL * v5 + 8), *(unsigned int *)(a2 + 16LL * v5));
      ++v5;
      *(_DWORD *)(*v9 + 40) = *(_DWORD *)(a2 + 8 * v14);
      *(_DWORD *)(*v9 + 56) = 0;
    }
    while ( v5 < (unsigned int)v3 );
  }
  WfpAcquireFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
  v15 = 0;
  if ( !(_DWORD)v3 )
  {
LABEL_23:
    v19 = HashTable;
    WfpRestructureHashtable(HashTable);
    v20 = filePathTable;
    numFilePathTableEntries = v3;
    filePathTable = v19;
    WfpReleaseFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
    if ( !v20 )
      goto LABEL_32;
    WfpAcquireFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
    WfpDestroyFilePathTable(v20);
    if ( !globalTriggerCount )
      WfpVpnStartDisconnectDebounceTimer();
    WfpReleaseFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
    v6 = 1;
    goto LABEL_27;
  }
  v16 = v23;
  while ( 1 )
  {
    p_Signature = (const void **)&(*v16)[1].Signature;
    if ( numFilePathTableEntries )
    {
      v18 = WfpLookupFilePathEntry(p_Signature, v25);
      if ( v18 )
      {
        LODWORD((*v16)[2].Linkage.Blink) = v18[2].Linkage.Blink;
        BYTE4(v18[2].Linkage.Blink) = 1;
        v7 = WfpCopyTriggerTimeEntryList(&v18[1], (__int64)&(*v16)[1]);
        if ( v7 )
          goto LABEL_17;
      }
    }
    else
    {
      v25[0] = WfpHashFilePath((__int64)p_Signature);
    }
    (*v16)->Signature = v25[0];
    v7 = WfpHashtableInsert(HashTable, *v16);
    if ( v7 )
      break;
    ++v15;
    ++v16;
    if ( v15 >= (unsigned int)v3 )
      goto LABEL_23;
  }
  WfpRollbackFilePathTableEntries();
LABEL_17:
  WfpReleaseFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
LABEL_18:
  v6 = 1;
LABEL_28:
  if ( HashTable )
  {
    if ( v6 )
      WfpHashtableDestroy(HashTable);
    WfpPoolFree((void **)&HashTable);
  }
LABEL_32:
  v21 = (void ***)v23;
  if ( v23 )
  {
    if ( v7 && (_DWORD)v3 )
    {
      do
      {
        if ( *v21 )
          WfpFreeFilePathEntry(*v21);
        ++v21;
        --v3;
      }
      while ( v3 );
    }
    WfpPoolFree((void **)&v23);
  }
  return (unsigned int)v7;
}
