/*
 * XREFs of IPSecInsertInS2STunnelInterfaceTable @ 0x1C01A944C
 * Callers:
 *     IPsecSetS2STunnelInterfaceHndlr @ 0x1C026F0FC (IPsecSetS2STunnelInterfaceHndlr.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C0054E4C (WfpRestructureHashtable.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpUpdateHash @ 0x1C0068D84 (WfpUpdateHash.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableInsert @ 0x1C0068E44 (WfpHashtableInsert.c)
 *     WfpNamedPoolFree @ 0x1C00AC858 (WfpNamedPoolFree.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInsertInS2STunnelInterfaceTable(int a1, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rbx
  ULONG_PTR v8; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v10; // rcx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-20h] BYREF
  int v13; // [rsp+70h] [rbp+30h] BYREF
  struct _LOCK_STATE_EX v14; // [rsp+80h] [rbp+40h] BYREF
  ULONG_PTR v15; // [rsp+88h] [rbp+48h] BYREF

  v13 = a1;
  v15 = 0LL;
  *(_WORD *)&v14.OldIrql = 0;
  v14.Flags = 0;
  memset(&Context, 0, sizeof(Context));
  v4 = WfpPoolAllocNonPaged(32LL, 0x69747349u, (__int64 *)&v15);
  v5 = v15;
  v6 = v4;
  if ( !v4 )
  {
    v15 = 0LL;
    *(_DWORD *)(v5 + 24) = a1;
    *(_DWORD *)(v5 + 28) = a2;
    WfpUpdateHash((unsigned __int8 *)&v13, 4u, &v15);
    WfpAcquireFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v14);
    v7 = v15;
    v8 = v15;
    if ( !v15 )
      v8 = -1LL;
    for ( i = RtlLookupEntryHashTable(&gIPsecS2STunnelInterfaceTable, v8, &Context);
          i;
          i = RtlGetNextEntryHashTable(&gIPsecS2STunnelInterfaceTable, &Context) )
    {
      if ( LODWORD(i[1].Linkage.Flink) == a1 )
      {
        v6 = WfpReportSysErrorAsNtStatus(v10, (int)"IPSecInsertInS2STunnelInterfaceTable", -1071513591);
        goto LABEL_10;
      }
    }
    *(_QWORD *)(v5 + 16) = v7;
    v6 = WfpHashtableInsert(&gIPsecS2STunnelInterfaceTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v5);
    if ( !v6 )
    {
      WfpRestructureHashtable(&gIPsecS2STunnelInterfaceTable);
      v5 = 0LL;
    }
LABEL_10:
    WfpReleaseFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v14);
  }
  if ( v5 )
    WfpNamedPoolFree(0x69747349u, (PVOID *)v5);
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPSecInsertInS2STunnelInterfaceTable", 1681LL);
  return v6;
}
