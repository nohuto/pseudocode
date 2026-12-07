/*
 * XREFs of IPSecDeleteInboundSa
 * Callers:
 *     IPSecCreateLarvalInboundSa
 *     IPsecDeleteInboundSaHashTableVisitor
 *     IPSecDeleteSaPair
 *     IPSecExpireInboundSa
 *     IPSecInboundSaExpired
 *     IPSecInitiatorNegotiateSa
 *     IPSecProcessAsyncUpcallNotifySaNegotiation
 *     IPSecUpdateLarvalInboundSa
 * Callees:
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion
 *     IPSecDeRefSa
 *     IPsecFindAndDeleteSaFromSaList
 *     IPSecRemoveInboundSaFromLarvalIndex
 *     IPSecRemoveInboundSaFromTrafficIndex
 *     IPSecRemoveSAFromSPIIndex
 *     IPSecStopTimerSa
 *     IPSecTraceSaV4
 *     IPSecTraceSaV6
 *     WPP_SF_
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPSecDeleteInboundSa(__int64 *a1, unsigned __int32 a2)
{
  __int64 v3; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  int v10; // edx

  if ( *(_DWORD *)(*a1 + 116) == 5 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_0fdae07fc5a33a6b3919493c6b65de19_Traceguids);
    }
    v3 = *a1;
    if ( *(_DWORD *)(*a1 + 120) == 4 )
    {
      return IPSecTraceSaV4(v3, a2);
    }
    else
    {
      return IPSecTraceSaV6(v3);
    }
  }
  else
  {
    if ( (*(_DWORD *)(*a1 + 112) & 0x40) != 0 )
    {
      _InterlockedDecrement(&dword_1C021E564);
      IPSecClearRekeyOriginalStateOnLarvalSaDeletion(*a1);
    }
    else
    {
      _InterlockedDecrement(&gIPSecGlobalStats);
    }
    _InterlockedIncrement(&dword_1C021E56C);
    v5 = *a1;
    IPSecRemoveInboundSaFromTrafficIndex(*a1);
    IPSecRemoveInboundSaFromLarvalIndex(v5);
    IPSecRemoveSAFromSPIIndex(v5, v6, v7, v8);
    v9 = *(_QWORD *)(*a1 + 8);
    if ( v9 )
    {
      *(_QWORD *)(v9 + 8) = 0LL;
    }
    *(_QWORD *)(*a1 + 8) = 0LL;
    *(_DWORD *)(*a1 + 116) = 5;
    IPSecStopTimerSa(0x800000, 7u, (KSPIN_LOCK **)a1, *a1 + 520);
    IPSecStopTimerSa(0x1000000, 8u, (KSPIN_LOCK **)a1, *a1 + 520);
    IPSecStopTimerSa(0x2000000, 9u, (KSPIN_LOCK **)a1, *a1 + 696);
    IPsecFindAndDeleteSaFromSaList(*a1, v10);
    return (WPP_TRACE_CONTROL_BLOCK **)IPSecDeRefSa(2LL, (volatile signed __int32 **)a1);
  }
}
