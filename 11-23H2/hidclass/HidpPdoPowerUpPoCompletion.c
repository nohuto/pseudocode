/*
 * XREFs of HidpPdoPowerUpPoCompletion @ 0x1C0020360
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0005E50 (HIDSM_AddEvent.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000EAD0 (HidpFdoUpdatePdosInStableState.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpPdoPowerUpPoCompletion(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      15,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a4 + 464), 0xFFFFFFFF) == 1 )
  {
    HidpFdoUpdatePdosInStableState(a4, 1);
    HIDSM_AddEvent((char *)(a4 + 704), 2038);
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a4 + 640), (PVOID)0x50444954, 0x20u);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        5,
        9,
        16,
        (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
  }
}
