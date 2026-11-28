/*
 * XREFs of HidpFdoUnRegisterWithPoFx @ 0x1C0020E24
 * Callers:
 *     HidpFdoRemoveDevice @ 0x1C0032B00 (HidpFdoRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00072C0 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HidpFdoUnRegisterWithPoFx(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 696) )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2168), 1, 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 672),
          4,
          9,
          55,
          (__int64)&WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids,
          *(_QWORD *)a1);
      PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(a1 + 696));
    }
    result = PoFxUnregisterDevice(*(_QWORD *)(a1 + 696));
    *(_QWORD *)(a1 + 696) = 0LL;
  }
  return result;
}
