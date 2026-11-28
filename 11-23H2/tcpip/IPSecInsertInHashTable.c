/*
 * XREFs of IPSecInsertInHashTable @ 0x1C0266D80
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x1C0264778 (IPSecCreateNsConnentryInbound.c)
 *     IPSecAddInboundSaToLarvalIndex @ 0x1C0266F5C (IPSecAddInboundSaToLarvalIndex.c)
 *     IPSecAddInboundSaToTrafficIndex @ 0x1C0266FB4 (IPSecAddInboundSaToTrafficIndex.c)
 *     IPSecAddOutboundSaToTrafficIndex @ 0x1C02670C4 (IPSecAddOutboundSaToTrafficIndex.c)
 *     IPSecInsertSAIntoSPIIndex @ 0x1C02675DC (IPSecInsertSAIntoSPIIndex.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00555DC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00696C4 (WfpHashtableInsert.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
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
    WfpReportErrorIPSec(v6, "IPSecInsertInHashTable", 192LL);
  else
    WfpRestructureHashtable(&gIPsecMasterHashTable);
  return v7;
}
