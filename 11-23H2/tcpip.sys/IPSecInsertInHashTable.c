/*
 * XREFs of IPSecInsertInHashTable
 * Callers:
 *     IPSecAddInboundSaToLarvalIndex
 *     IPSecAddInboundSaToTrafficIndex
 *     IPSecAddOutboundSaToTrafficIndex
 *     IPSecCreateNsConnentryInbound
 *     IPSecInsertSAIntoSPIIndex
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WfpHashtableInsert
 *     WfpReportErrorIPSec
 *     WfpRestructureHashtable
 */

__int64 __fastcall IPSecInsertInHashTable(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2, int *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx

  v5 = (*((__int64 (**)(void))a3 + 1))() << gIPsecNumHashEntryBits;
  a2->Signature = v5;
  a2->Signature = v5 | *a3;
  v6 = WfpHashtableInsert(&gIPsecMasterHashTable, a2);
  v7 = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPSecInsertInHashTable", 192LL);
  }
  else
  {
    WfpRestructureHashtable(&gIPsecMasterHashTable);
  }
  return v7;
}
