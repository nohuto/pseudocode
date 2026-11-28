/*
 * XREFs of IPSecRemoveInboundSaFromTrafficIndex @ 0x1C01A9920
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C025D064 (IPSecDeleteInboundSa.c)
 *     IPSecUpdateInboundSaV4 @ 0x1C026C798 (IPSecUpdateInboundSaV4.c)
 *     IPSecUpdateInboundSaV6 @ 0x1C026CA30 (IPSecUpdateInboundSaV6.c)
 * Callees:
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     IPSecClearSaOnInboundTrafficHash @ 0x1C025CE20 (IPSecClearSaOnInboundTrafficHash.c)
 *     IPSecGetSaTrafficHashEntry @ 0x1C025DBB4 (IPSecGetSaTrafficHashEntry.c)
 *     IPSecIsSaOnInboundTrafficHash @ 0x1C025DDAC (IPSecIsSaOnInboundTrafficHash.c)
 *     IPSecDeleteFromHashTable @ 0x1C0266D1C (IPSecDeleteFromHashTable.c)
 */

__int64 __fastcall IPSecRemoveInboundSaFromTrafficIndex(__int64 a1)
{
  __int64 result; // rax
  __int64 SaTrafficHashEntry; // rax

  result = IPSecIsSaOnInboundTrafficHash();
  if ( (_DWORD)result )
  {
    SaTrafficHashEntry = IPSecGetSaTrafficHashEntry();
    IPSecDeleteFromHashTable(SaTrafficHashEntry);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_6ca322b6e2823175c50df08dbb4ff4f0_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    return IPSecClearSaOnInboundTrafficHash(a1);
  }
  return result;
}
