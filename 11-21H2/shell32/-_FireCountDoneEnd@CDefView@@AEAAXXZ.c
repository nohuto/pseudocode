/*
 * XREFs of ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x1800B5DD4
 * Callers:
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x18003C260 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800617AC (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B7E58 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x1800BBC74 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_FireCountDoneEnd(CDefView *this)
{
  if ( *((_DWORD *)this + 320) )
  {
    *((_DWORD *)this + 320) = 0;
    TrackOperation((IUnknown *)this, (__int64)L"CountDone", 0, 1u);
  }
}
