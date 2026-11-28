/*
 * XREFs of ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x1800AF3BC
 * Callers:
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x18006B270 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800A9130 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800AE4C4 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x1800B0814 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_FireCountDoneEnd(CDefView *this)
{
  if ( *((_DWORD *)this + 326) )
  {
    *((_DWORD *)this + 326) = 0;
    TrackOperation((IUnknown *)this, (__int64)L"CountDone", 0, 1u);
  }
}
