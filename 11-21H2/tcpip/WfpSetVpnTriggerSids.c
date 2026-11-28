/*
 * XREFs of WfpSetVpnTriggerSids @ 0x1C015F88C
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
 *     WfpCopyTriggerTimeEntryList @ 0x1C015DCD0 (WfpCopyTriggerTimeEntryList.c)
 *     WfpDestroyAppSidTable @ 0x1C015E254 (WfpDestroyAppSidTable.c)
 *     WfpFreeAppSidEntry @ 0x1C015E494 (WfpFreeAppSidEntry.c)
 *     WfpHashAppSid @ 0x1C015E600 (WfpHashAppSid.c)
 *     WfpLookupAppSidEntry @ 0x1C015E77C (WfpLookupAppSidEntry.c)
 *     WfpRollbackAppSidTableEntries @ 0x1C015F008 (WfpRollbackAppSidTableEntries.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C01610F8 (WfpVpnStartDisconnectDebounceTimer.c)
 *     WfpHashtableDestroy @ 0x1C016ED60 (WfpHashtableDestroy.c)
 */

__int64 WfpSetVpnTriggerSids(__int64 a1, __int64 a2, _QWORD *a3, ...)
{
  __int64 v3; // rdi
  __int64 v4; // r12
  unsigned int v5; // r14d
  __int64 v6; // rbx
  __int64 v7; // r13
  __int64 *v8; // rsi
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  ULONG v13; // r12d
  PSID v14; // r15
  NTSTATUS v15; // eax
  __int64 v16; // rcx
  unsigned int v17; // r14d
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v18; // rsi
  void *Signature; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rax
  _RTL_DYNAMIC_HASH_TABLE *v21; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v22; // r14
  void ***v23; // rsi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v25; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v26; // [rsp+28h] [rbp-20h] BYREF
  __int64 v27; // [rsp+30h] [rbp-18h] BYREF
  PSID DestinationSid[2]; // [rsp+38h] [rbp-10h] BYREF
  char v29; // [rsp+90h] [rbp+48h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v32; // [rsp+A8h] [rbp+60h] BYREF
  va_list va; // [rsp+A8h] [rbp+60h]
  va_list va1; // [rsp+B0h] [rbp+68h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v32 = va_arg(va1, _QWORD);
  v3 = (unsigned int)a1;
  v25 = 0LL;
  DestinationSid[0] = 0LL;
  v4 = a2;
  LOWORD(v32) = 0;
  v5 = 0;
  BYTE2(v32) = 0;
  v27 = 0LL;
  HashTable = 0LL;
  v29 = 0;
  v26 = 0LL;
  *a3 = 0LL;
  if ( !(_DWORD)a1 )
  {
    v6 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSetVpnTriggerSids", -1073741811);
    goto LABEL_30;
  }
  v6 = WfpPoolAllocNonPaged(8LL * (unsigned int)a1, 0x6E707641u, (__int64 *)&v25);
  if ( v6 )
    goto LABEL_35;
  v6 = WfpPoolAllocNonPaged(40LL, 0x6E707641u, (__int64 *)&HashTable);
  if ( !v6 )
  {
    v6 = WfpHashtableCreate();
    if ( !v6 )
    {
      v29 = 1;
      v7 = MEMORY[0xFFFFF78000000008];
      if ( (_DWORD)v3 )
      {
        while ( 1 )
        {
          v8 = (__int64 *)&v25[v5];
          v6 = WfpPoolAllocNonPaged(56LL, 0x6E707641u, v8);
          if ( v6 )
            break;
          v9 = (_QWORD *)(*v8 + 24);
          v9[1] = v9;
          *v9 = v9;
          v6 = WfpPoolAllocNonPaged(32LL, 0x6E707641u, (__int64 *)&v26);
          if ( v6 )
            break;
          v10 = v26;
          v26[2] = v7;
          v11 = *v8 + 24;
          v12 = *(_QWORD *)v11;
          if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 )
            __fastfail(3u);
          v26 = 0LL;
          *v10 = v12;
          v10[1] = v11;
          *(_QWORD *)(v12 + 8) = v10;
          *(_QWORD *)v11 = v10;
          v13 = RtlLengthSid(*(PSID *)(v4 + 8LL * v5));
          v6 = WfpPoolAllocNonPaged(v13, 0x6E707641u, (__int64 *)DestinationSid);
          if ( v6 )
            break;
          v14 = DestinationSid[0];
          v15 = RtlCopySid(v13, DestinationSid[0], *(PSID *)(a2 + 8LL * v5));
          if ( v15 < 0 )
          {
            v6 = WfpReportSysErrorAsNtStatus(v16, (int)"WfpSetVpnTriggerSids", v15);
            goto LABEL_30;
          }
          ++v5;
          *(_QWORD *)(*v8 + 40) = v14;
          *(_DWORD *)(*v8 + 48) = 0;
          if ( v5 >= (unsigned int)v3 )
            goto LABEL_17;
          v4 = a2;
        }
      }
      else
      {
LABEL_17:
        WfpAcquireFastWriteLock(&appSidTableLock, (struct _LOCK_STATE_EX *)va);
        v17 = 0;
        if ( !(_DWORD)v3 )
        {
LABEL_26:
          v21 = HashTable;
          WfpRestructureHashtable(HashTable);
          v22 = appSidTable;
          numAppSidTableEntries = v3;
          appSidTable = v21;
          WfpReleaseFastWriteLock(&appSidTableLock, (struct _LOCK_STATE_EX *)va);
          if ( !v22 )
            goto LABEL_35;
          WfpAcquireFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
          WfpDestroyAppSidTable(v22);
          if ( !globalTriggerCount )
            WfpVpnStartDisconnectDebounceTimer();
          WfpReleaseFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
LABEL_30:
          if ( !v6 )
            goto LABEL_35;
          goto LABEL_31;
        }
        v18 = v25;
        while ( 1 )
        {
          Signature = (void *)(*v18)[1].Signature;
          if ( numAppSidTableEntries )
          {
            v20 = WfpLookupAppSidEntry(Signature, (ULONG_PTR *)&v27);
            if ( v20 )
            {
              LODWORD((*v18)[2].Linkage.Flink) = v20[2].Linkage.Flink;
              BYTE4(v20[2].Linkage.Flink) = 1;
              v6 = WfpCopyTriggerTimeEntryList(&v20[1], (__int64)&(*v18)[1]);
              if ( v6 )
                goto LABEL_44;
            }
          }
          else
          {
            v27 = WfpHashAppSid(Signature);
          }
          (*v18)->Signature = v27;
          v6 = WfpHashtableInsert(HashTable, *v18);
          if ( v6 )
            break;
          ++v17;
          ++v18;
          if ( v17 >= (unsigned int)v3 )
            goto LABEL_26;
        }
        WfpRollbackAppSidTableEntries();
LABEL_44:
        WfpReleaseFastWriteLock(&appSidTableLock, (struct _LOCK_STATE_EX *)va);
      }
    }
  }
LABEL_31:
  if ( HashTable )
  {
    if ( v29 )
      WfpHashtableDestroy(HashTable);
    WfpPoolFree((void **)&HashTable);
  }
LABEL_35:
  v23 = (void ***)v25;
  if ( v25 )
  {
    if ( v6 && (_DWORD)v3 )
    {
      do
      {
        if ( *v23 )
          WfpFreeAppSidEntry(*v23);
        ++v23;
        --v3;
      }
      while ( v3 );
    }
    WfpPoolFree((void **)&v25);
  }
  return (unsigned int)v6;
}
