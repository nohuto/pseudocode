/*
 * XREFs of IPSecRemoveInboundSaFromTrafficIndex
 * Callers:
 *     IPSecDeleteInboundSa
 *     IPSecUpdateInboundSaV4
 *     IPSecUpdateInboundSaV6
 * Callees:
 *     IPSecClearSaOnInboundTrafficHash
 *     IPSecDeleteFromHashTable
 *     IPSecGetSaTrafficHashEntry
 *     IPSecIsSaOnInboundTrafficHash
 *     WPP_SF_d
 */

void __fastcall IPSecRemoveInboundSaFromTrafficIndex(__int64 a1)
{
  __int64 v2; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *SaTrafficHashEntry; // rax

  if ( (unsigned int)IPSecIsSaOnInboundTrafficHash(a1) )
  {
    SaTrafficHashEntry = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)IPSecGetSaTrafficHashEntry(v2);
    IPSecDeleteFromHashTable(SaTrafficHashEntry);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0xDu,
        (__int64)&WPP_6ca322b6e2823175c50df08dbb4ff4f0_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    IPSecClearSaOnInboundTrafficHash(a1);
  }
}
