/*
 * XREFs of IPSecRemoveInboundSaFromTrafficIndex @ 0x1C019B7D0
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C0251A68 (IPSecDeleteInboundSa.c)
 *     IPSecUpdateInboundSaV4 @ 0x1C0261584 (IPSecUpdateInboundSaV4.c)
 *     IPSecUpdateInboundSaV6 @ 0x1C0261830 (IPSecUpdateInboundSaV6.c)
 * Callees:
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     IPSecClearSaOnInboundTrafficHash @ 0x1C02517FC (IPSecClearSaOnInboundTrafficHash.c)
 *     IPSecGetSaTrafficHashEntry @ 0x1C0252618 (IPSecGetSaTrafficHashEntry.c)
 *     IPSecIsSaOnInboundTrafficHash @ 0x1C02527EC (IPSecIsSaOnInboundTrafficHash.c)
 *     IPSecDeleteFromHashTable @ 0x1C025B6D0 (IPSecDeleteFromHashTable.c)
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
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_6affa355a5233ad36bb1e3264d98d4c2_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    return IPSecClearSaOnInboundTrafficHash(a1);
  }
  return result;
}
