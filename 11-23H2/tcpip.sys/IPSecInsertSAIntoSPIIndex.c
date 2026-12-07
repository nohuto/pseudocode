/*
 * XREFs of IPSecInsertSAIntoSPIIndex
 * Callers:
 *     IPSecCreateLarvalInboundSa
 * Callees:
 *     IPSecInsertInHashTable
 *     WfpReportErrorIPSec
 *     WfpTraceActivityIdStart
 *     WfpTransferActivityId
 *     WPP_SF_d
 */

__int64 __fastcall IPSecInsertSAIntoSPIIndex(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdi
  __int64 v7; // rcx
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = *(_DWORD *)(a1 + 216);
  v2 = IPSecInsertInHashTable((__int64)&v9, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 88), (int *)qword_1C0224D20);
  v6 = v2;
  if ( v2 )
  {
    WfpReportErrorIPSec(v2, "IPSecInsertSAIntoSPIIndex", 742LL);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_6ca322b6e2823175c50df08dbb4ff4f0_Traceguids, v9);
    }
    v7 = v9;
    *(_DWORD *)(a1 + 112) |= 1u;
    WfpTraceActivityIdStart(v7, v3, v4, v5);
    WfpTransferActivityId(a1, v9);
  }
  return v6;
}
