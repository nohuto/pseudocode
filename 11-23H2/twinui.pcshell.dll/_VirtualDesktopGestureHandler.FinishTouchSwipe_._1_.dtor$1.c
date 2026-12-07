/*
 * XREFs of _VirtualDesktopGestureHandler::FinishTouchSwipe_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 */

void __fastcall VirtualDesktopGestureHandler::FinishTouchSwipe_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(a2 + 48));
}
