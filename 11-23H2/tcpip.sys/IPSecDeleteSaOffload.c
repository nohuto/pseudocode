/*
 * XREFs of IPSecDeleteSaOffload
 * Callers:
 *     IPSecClearSaOffload
 *     IPSecDestroySa
 * Callees:
 *     IPSecDeRefOffloadParams
 *     IPSecIsValidOffloadStateChange
 *     IPSecTraceSaV4
 *     IPSecTraceSaV6
 *     WPP_SF_Dd
 */

__int64 __fastcall IPSecDeleteSaOffload(__int64 a1, int a2)
{
  int v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-18h]

  if ( IPSecIsValidOffloadStateChange(*(_DWORD *)(a1 + 868), a2) )
  {
    if ( (unsigned int)(v4 - 1) <= 1 )
    {
      v5 = *(_QWORD *)(a1 + 896);
      if ( v5 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
        {
          v9 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 56LL) + 8LL);
          WPP_SF_Dd(
            WPP_GLOBAL_Control->Logger,
            0x10u,
            (__int64)&WPP_ee879e75b72034cc0bad50ef81961e11_Traceguids,
            *(_DWORD *)(a1 + 216),
            v9);
        }
        if ( *(_DWORD *)(a1 + 120) == 4 )
        {
          IPSecTraceSaV4(a1, v5);
        }
        else
        {
          IPSecTraceSaV6(a1);
        }
        IPSecDeRefOffloadParams(v6, (volatile signed __int32 **)(a1 + 896));
        v7 = gIPSecIfdbEpoch;
        *(_QWORD *)(a1 + 896) = 0LL;
        *(_DWORD *)(a1 + 864) = v7;
        *(_DWORD *)(a1 + 868) = a2;
      }
    }
  }
  return 0LL;
}
