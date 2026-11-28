/*
 * XREFs of IPSecDeleteOutboundSa @ 0x1C025D1AC
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C025C5B0 (IPSecAddOutboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C025D28C (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C025D6B4 (IPSecExpireInboundSa.c)
 *     IPsecDeleteOutboundSaHashTableVisitor @ 0x1C02683A0 (IPsecDeleteOutboundSaHashTableVisitor.c)
 * Callees:
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C01ABE3C (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecDeRefSa @ 0x1C02573CA (IPSecDeRefSa.c)
 *     IPSecStopTimerSa @ 0x1C025E608 (IPSecStopTimerSa.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C026782C (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecTraceSaV4 @ 0x1C026C700 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C026C9C8 (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecDeleteOutboundSa(__int64 *a1)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx

  if ( *(_DWORD *)(*a1 + 116) == 5 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_0fdae07fc5a33a6b3919493c6b65de19_Traceguids);
    }
    if ( *(_DWORD *)(*a1 + 120) == 4 )
      return IPSecTraceSaV4();
    else
      return IPSecTraceSaV6();
  }
  else
  {
    IPSecRemoveOutboundSaFromTrafficIndex();
    v3 = *(_QWORD *)(*a1 + 8);
    if ( v3 )
    {
      *(_QWORD *)(v3 + 8) = 0LL;
      *(_QWORD *)(*a1 + 8) = 0LL;
    }
    if ( (*(_DWORD *)(*a1 + 504) & 0x100) != 0 && *(_DWORD *)(*a1 + 116) == 3 )
      _InterlockedDecrement(&dword_1C021E574);
    *(_DWORD *)(*a1 + 116) = 5;
    IPSecStopTimerSa(0x800000LL, 7LL, a1, *a1 + 520);
    IPsecFindAndDeleteSaFromSaList(*a1, v4);
    return IPSecDeRefSa(v5, (volatile signed __int32 **)a1);
  }
}
