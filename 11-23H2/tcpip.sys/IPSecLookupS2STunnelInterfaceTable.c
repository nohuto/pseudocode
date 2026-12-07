/*
 * XREFs of IPSecLookupS2STunnelInterfaceTable
 * Callers:
 *     IPSecCreateLarvalInboundSa
 *     IPsecGetS2STunnelInterfaceHndlr
 * Callees:
 *     WfpAcquireFastReadLock
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WfpUpdateHash
 */

__int64 __fastcall IPSecLookupS2STunnelInterfaceTable(int a1, _DWORD *a2)
{
  __int64 v4; // rbx
  ULONG_PTR v5; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-20h] BYREF
  int v11; // [rsp+60h] [rbp+20h] BYREF
  _LOCK_STATE_EX v12; // [rsp+68h] [rbp+28h] BYREF
  ULONG_PTR v13; // [rsp+70h] [rbp+30h] BYREF

  v11 = a1;
  *a2 = 0;
  v13 = 0LL;
  v4 = 0LL;
  *(_WORD *)&v12.OldIrql = 0;
  v12.Flags = 0;
  memset(&Context, 0, sizeof(Context));
  WfpUpdateHash((unsigned __int8 *)&v11, 4u, &v13);
  WfpAcquireFastReadLock(&gIPsecS2STunnelInterfaceTableLock, &v12);
  v5 = v13;
  if ( !v13 )
  {
    v5 = -1LL;
  }
  for ( i = RtlLookupEntryHashTable(&gIPsecS2STunnelInterfaceTable, v5, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gIPsecS2STunnelInterfaceTable, &Context) )
  {
    if ( LODWORD(i[1].Linkage.Flink) == a1 )
    {
      *a2 = HIDWORD(i[1].Linkage.Flink);
      break;
    }
  }
  WfpReleaseFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v12);
  if ( !*a2 )
  {
    v8 = WfpReportSysErrorAsNtStatus(v7, "IPSecLookupS2STunnelInterfaceTable", -1073741198);
    v4 = v8;
    if ( v8 )
    {
      WfpReportErrorIPSec(v8, "IPSecLookupS2STunnelInterfaceTable", 1742LL);
    }
  }
  return v4;
}
