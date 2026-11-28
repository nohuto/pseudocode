/*
 * XREFs of HidpFdoUnRegisterWithPoFx @ 0x1C002067C
 * Callers:
 *     HidpFdoRemoveDevice @ 0x1C0032D40 (HidpFdoRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000C850 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HidpFdoUnRegisterWithPoFx(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 696) )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2160), 1, 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 672),
          4,
          9,
          54,
          (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids,
          *(_QWORD *)a1);
      PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(a1 + 696));
    }
    result = PoFxUnregisterDevice(*(_QWORD *)(a1 + 696));
    *(_QWORD *)(a1 + 696) = 0LL;
  }
  return result;
}
