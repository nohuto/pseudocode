/*
 * XREFs of HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C000F710
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0005E50 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_q @ 0x1C00072C0 (WPP_RECORDER_SF_q.c)
 */

void __fastcall HidpFdoPoFxDevicePowerNotRequiredCallback(__int64 a1)
{
  _QWORD *v2; // rdi

  v2 = (_QWORD *)(a1 + 672);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(*v2, 4, 9, 35, (__int64)&WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids, *(_QWORD *)a1);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2168), 1, 0) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(*v2, 4, 9, 36, (__int64)&WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids, *(_QWORD *)a1);
    PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(a1 + 696));
  }
  else
  {
    HIDSM_AddEvent((char *)(a1 + 704), 2019);
  }
}
