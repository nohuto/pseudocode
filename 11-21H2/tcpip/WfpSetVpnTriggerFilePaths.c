/*
 * XREFs of WfpSetVpnTriggerFilePaths @ 0x1C015F100
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C00AED50 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpRestructureHashtable @ 0x1C008B8F0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C008B940 (WfpHashtableInsert.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableCreate @ 0x1C00BAEAC (WfpHashtableCreate.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     WfpCopyTriggerTimeEntryList @ 0x1C015DCD0 (WfpCopyTriggerTimeEntryList.c)
 *     WfpDestroyFilePathTable @ 0x1C015E374 (WfpDestroyFilePathTable.c)
 *     WfpFreeFilePathEntry @ 0x1C015E4D0 (WfpFreeFilePathEntry.c)
 *     WfpHashFilePath @ 0x1C015E63C (WfpHashFilePath.c)
 *     WfpLookupFilePathEntry @ 0x1C015E838 (WfpLookupFilePathEntry.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C015F084 (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C01610F8 (WfpVpnStartDisconnectDebounceTimer.c)
 *     WfpHashtableDestroy @ 0x1C016ED60 (WfpHashtableDestroy.c)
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
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v19; // r10
  __int64 v20; // rax
  _RTL_DYNAMIC_HASH_TABLE *v21; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v22; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v23; // r14
  void ***v24; // rsi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v26; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v27; // [rsp+28h] [rbp-18h] BYREF
  ULONG_PTR v28[2]; // [rsp+30h] [rbp-10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+90h] [rbp+50h] BYREF
  __int64 v30; // [rsp+98h] [rbp+58h] BYREF
  va_list va; // [rsp+98h] [rbp+58h]
  va_list va1; // [rsp+A0h] [rbp+60h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v30 = va_arg(va1, _QWORD);
  v3 = (unsigned int)a1;
  v26 = 0LL;
  LOWORD(v30) = 0;
  BYTE2(v30) = 0;
  v5 = 0;
  v28[0] = 0LL;
  v6 = 0;
  HashTable = 0LL;
  v27 = 0LL;
  *a3 = 0LL;
  if ( !(_DWORD)a1 )
  {
    v7 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSetVpnTriggerFilePaths", -1073741811);
    goto LABEL_26;
  }
  v7 = WfpPoolAllocNonPaged(8LL * (unsigned int)a1, 0x6E707641u, (__int64 *)&v26);
  if ( v7 )
    goto LABEL_31;
  v7 = WfpPoolAllocNonPaged(40LL, 0x6E707641u, (__int64 *)&HashTable);
  if ( !v7 )
  {
    v7 = WfpHashtableCreate();
    if ( !v7 )
    {
      v8 = MEMORY[0xFFFFF78000000008];
      if ( (_DWORD)v3 )
      {
        while ( 1 )
        {
          v9 = (__int64 *)&v26[v5];
          v7 = WfpPoolAllocNonPaged(64LL, 0x6E707641u, v9);
          if ( v7 )
            break;
          v10 = (_QWORD *)(*v9 + 24);
          v10[1] = v10;
          *v10 = v10;
          v7 = WfpPoolAllocNonPaged(32LL, 0x6E707641u, (__int64 *)&v27);
          if ( v7 )
            break;
          v11 = v27;
          v27[2] = v8;
          v12 = *v9 + 24;
          v13 = *(_QWORD *)v12;
          if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 )
            __fastfail(3u);
          v27 = 0LL;
          v14 = 2LL * v5;
          *v11 = v13;
          v11[1] = v12;
          *(_QWORD *)(v13 + 8) = v11;
          *(_QWORD *)v12 = v11;
          v7 = WfpPoolAllocNonPaged(*(unsigned int *)(a2 + 16LL * v5), 0x6E707641u, (__int64 *)(*v9 + 48));
          if ( v7 )
            break;
          memmove(*(void **)(*v9 + 48), *(const void **)(a2 + 16LL * v5 + 8), *(unsigned int *)(a2 + 16LL * v5));
          ++v5;
          *(_DWORD *)(*v9 + 40) = *(_DWORD *)(a2 + 8 * v14);
          *(_DWORD *)(*v9 + 56) = 0;
          if ( v5 >= (unsigned int)v3 )
            goto LABEL_12;
        }
      }
      else
      {
LABEL_12:
        WfpAcquireFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
        v15 = 0;
        if ( !(_DWORD)v3 )
        {
LABEL_22:
          v22 = HashTable;
          WfpRestructureHashtable(HashTable);
          v23 = filePathTable;
          numFilePathTableEntries = v3;
          filePathTable = v22;
          WfpReleaseFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
          if ( !v23 )
            goto LABEL_31;
          WfpAcquireFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
          WfpDestroyFilePathTable(v23);
          if ( !globalTriggerCount )
            WfpVpnStartDisconnectDebounceTimer();
          WfpReleaseFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
          v6 = 1;
LABEL_26:
          if ( !v7 )
            goto LABEL_31;
          goto LABEL_27;
        }
        v16 = v26;
        while ( 1 )
        {
          p_Signature = (const void **)&(*v16)[1].Signature;
          if ( numFilePathTableEntries )
          {
            v18 = WfpLookupFilePathEntry(p_Signature, v28);
            if ( v18 )
            {
              LODWORD((*v16)[2].Linkage.Blink) = v18[2].Linkage.Blink;
              BYTE4(v18[2].Linkage.Blink) = 1;
              v7 = WfpCopyTriggerTimeEntryList(&v18[1], (__int64)&(*v16)[1]);
              if ( v7 )
                goto LABEL_40;
            }
            v19 = *v16;
            v20 = v28[0];
          }
          else
          {
            v20 = WfpHashFilePath((__int64)p_Signature);
            v28[0] = v20;
          }
          v21 = HashTable;
          v19->Signature = v20;
          v7 = WfpHashtableInsert(v21, *v16);
          if ( v7 )
            break;
          ++v15;
          ++v16;
          if ( v15 >= (unsigned int)v3 )
            goto LABEL_22;
        }
        WfpRollbackFilePathTableEntries();
LABEL_40:
        WfpReleaseFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
      }
      v6 = 1;
    }
  }
LABEL_27:
  if ( HashTable )
  {
    if ( v6 )
      WfpHashtableDestroy(HashTable);
    WfpPoolFree((void **)&HashTable);
  }
LABEL_31:
  v24 = (void ***)v26;
  if ( v26 )
  {
    if ( v7 && (_DWORD)v3 )
    {
      do
      {
        if ( *v24 )
          WfpFreeFilePathEntry(*v24);
        ++v24;
        --v3;
      }
      while ( v3 );
    }
    WfpPoolFree((void **)&v26);
  }
  return (unsigned int)v7;
}
