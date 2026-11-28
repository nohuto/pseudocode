/*
 * XREFs of HIDSM_AckingPowerNotRequired @ 0x1C000F5E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000C850 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HIDSM_AckingPowerNotRequired(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 960);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(v1 + 672),
      4,
      9,
      56,
      (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids,
      *(_QWORD *)v1);
  _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 2160), 0, 1);
  *(_DWORD *)(v1 + 1768) |= 1u;
  PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(v1 + 696));
  return 2013LL;
}
