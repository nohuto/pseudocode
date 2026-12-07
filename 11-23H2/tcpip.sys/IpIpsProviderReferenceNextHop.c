/*
 * XREFs of IpIpsProviderReferenceNextHop
 * Callers:
 *     <none>
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IpIpsAcquireClientRundownProtection
 *     WPP_SF_S
 */

char __fastcall IpIpsProviderReferenceNextHop(__int64 a1, __int64 a2)
{
  if ( IpIpsAcquireClientRundownProtection(a1) )
  {
    if ( *(_DWORD *)a2 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
    }
    else if ( *(_DWORD *)a2 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 4));
    }
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      WPP_SF_S(
        WPP_GLOBAL_Control->Logger,
        0x45u,
        (__int64)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
        (const wchar_t *)(a1 + 28));
    }
    return 0;
  }
}
