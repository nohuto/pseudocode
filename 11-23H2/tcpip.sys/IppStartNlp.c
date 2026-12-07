/*
 * XREFs of IppStartNlp
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeLockedList
 *     WPP_SF_sd
 */

__int64 __fastcall IppStartNlp(__int64 a1)
{
  NTSTATUS v2; // edi
  NTSTATUS v4; // [rsp+20h] [rbp-18h]

  IppInitializeLockedList(a1 + 464);
  v2 = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)(a1 + 376), (PVOID)(a1 + 376), (PHANDLE)(a1 + 448));
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v4 = v2;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0x10u,
        (__int64)&WPP_36e3b1677cfd30c58c0bc0e8b6d2217e_Traceguids,
        *(const char **)(a1 + 8),
        v4);
    }
    return (unsigned int)v2;
  }
  else
  {
    _InterlockedAdd(&IpngpReferenceCount, 1u);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19828), 1u);
    return 0LL;
  }
}
