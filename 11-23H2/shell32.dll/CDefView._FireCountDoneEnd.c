/*
 * XREFs of ?_FireCountDoneEnd@CDefView@@AEAAXXZ
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ
 *     ?_StopCollection@CDefView@@AEAAXXZ
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 */

void __fastcall CDefView::_FireCountDoneEnd(CDefView *this)
{
  if ( *((_DWORD *)this + 326) )
  {
    *((_DWORD *)this + 326) = 0;
    TrackOperation((IUnknown *)this, (__int64)L"CountDone", 0, 1u);
  }
}
