/*
 * XREFs of IPSecDeleteOutboundSa
 * Callers:
 *     IPSecAddOutboundSa
 *     IPsecDeleteOutboundSaHashTableVisitor
 *     IPSecDeleteSaPair
 *     IPSecExpireInboundSa
 * Callees:
 *     IPSecDeRefSa
 *     IPsecFindAndDeleteSaFromSaList
 *     IPSecRemoveOutboundSaFromTrafficIndex
 *     IPSecStopTimerSa
 *     IPSecTraceSaV4
 *     IPSecTraceSaV6
 *     WPP_SF_
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPSecDeleteOutboundSa(KSPIN_LOCK **a1, unsigned __int32 a2)
{
  KSPIN_LOCK *v3; // rcx
  KSPIN_LOCK *v4; // rcx
  KSPIN_LOCK v6; // rcx
  int v7; // edx
  __int64 v8; // rcx

  v3 = *a1;
  if ( *((_DWORD *)v3 + 29) == 5 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_0fdae07fc5a33a6b3919493c6b65de19_Traceguids);
    }
    v4 = *a1;
    if ( *((_DWORD *)*a1 + 30) == 4 )
    {
      return IPSecTraceSaV4((__int64)v4, a2);
    }
    else
    {
      return IPSecTraceSaV6((__int64)v4);
    }
  }
  else
  {
    IPSecRemoveOutboundSaFromTrafficIndex((__int64)v3);
    v6 = (*a1)[1];
    if ( v6 )
    {
      *(_QWORD *)(v6 + 8) = 0LL;
      (*a1)[1] = 0LL;
    }
    if ( ((*a1)[63] & 0x100) != 0 && *((_DWORD *)*a1 + 29) == 3 )
    {
      _InterlockedDecrement(&dword_1C021E574);
    }
    *((_DWORD *)*a1 + 29) = 5;
    IPSecStopTimerSa(0x800000, 7u, a1, (__int64)(*a1 + 65));
    IPsecFindAndDeleteSaFromSaList((__int64)*a1, v7);
    return (WPP_TRACE_CONTROL_BLOCK **)IPSecDeRefSa(v8, (volatile signed __int32 **)a1);
  }
}
