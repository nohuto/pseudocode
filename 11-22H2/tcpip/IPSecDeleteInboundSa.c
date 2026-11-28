/*
 * XREFs of IPSecDeleteInboundSa @ 0x1C025C064
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C01A5964 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x1C025BE2C (IPSecCreateLarvalInboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C025C28C (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C025C6B4 (IPSecExpireInboundSa.c)
 *     IPSecInboundSaExpired @ 0x1C025CBD0 (IPSecInboundSaExpired.c)
 *     IPsecDeleteInboundSaHashTableVisitor @ 0x1C0267320 (IPsecDeleteInboundSaHashTableVisitor.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C0269EC8 (IPSecInitiatorNegotiateSa.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C026DB10 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 * Callees:
 *     WPP_SF_ @ 0x1C013CE5C (WPP_SF_.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C01A8A70 (IPSecRemoveInboundSaFromTrafficIndex.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C01AAF8C (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecDeRefSa @ 0x1C02563CA (IPSecDeRefSa.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C025BC5C (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 *     IPSecStopTimerSa @ 0x1C025D608 (IPSecStopTimerSa.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C02667BC (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveSAFromSPIIndex @ 0x1C02668E4 (IPSecRemoveSAFromSPIIndex.c)
 *     IPSecTraceSaV4 @ 0x1C026B6B0 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C026B978 (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecDeleteInboundSa(__int64 *a1)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdx

  if ( *(_DWORD *)(*a1 + 116) == 5 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_0fdae07fc5a33a6b3919493c6b65de19_Traceguids);
    }
    if ( *(_DWORD *)(*a1 + 120) == 4 )
      return IPSecTraceSaV4();
    else
      return IPSecTraceSaV6();
  }
  else
  {
    if ( (*(_DWORD *)(*a1 + 112) & 0x40) != 0 )
    {
      _InterlockedDecrement(&dword_1C021D5A4);
      IPSecClearRekeyOriginalStateOnLarvalSaDeletion(*a1);
    }
    else
    {
      _InterlockedDecrement(&gIPSecGlobalStats);
    }
    _InterlockedIncrement(&dword_1C021D5AC);
    v3 = *a1;
    IPSecRemoveInboundSaFromTrafficIndex(*a1);
    IPSecRemoveInboundSaFromLarvalIndex(v3);
    IPSecRemoveSAFromSPIIndex(v3);
    v4 = *(_QWORD *)(*a1 + 8);
    if ( v4 )
      *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(*a1 + 8) = 0LL;
    *(_DWORD *)(*a1 + 116) = 5;
    IPSecStopTimerSa(0x800000LL, 7LL, a1, *a1 + 520);
    IPSecStopTimerSa(0x1000000LL, 8LL, a1, *a1 + 520);
    IPSecStopTimerSa(0x2000000LL, 9LL, a1, *a1 + 696);
    IPsecFindAndDeleteSaFromSaList(*a1, v5);
    return IPSecDeRefSa(2LL, (volatile signed __int32 **)a1);
  }
}
