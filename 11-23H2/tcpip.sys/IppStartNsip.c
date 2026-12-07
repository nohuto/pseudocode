/*
 * XREFs of IppStartNsip
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sd
 */

__int64 __fastcall IppStartNsip(__int64 a1)
{
  NTSTATUS v2; // edi
  NTSTATUS v4; // [rsp+20h] [rbp-18h]

  v2 = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)(a1 + 19440), (PVOID)(a1 + 19440), (PHANDLE)(a1 + 19512));
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v4 = v2;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0x25u,
        (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids,
        *(const char **)(a1 + 8),
        v4);
    }
  }
  else
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19828), 8u);
  }
  return (unsigned int)v2;
}
