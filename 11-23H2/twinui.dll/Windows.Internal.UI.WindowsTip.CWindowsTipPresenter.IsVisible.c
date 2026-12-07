/*
 * XREFs of ?IsVisible@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ
 * Callers:
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsVisible(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  bool v3; // bl

  v2 = this + 46;
  AcquireSRWLockShared(this + 46);
  v3 = LODWORD(this[42].Ptr) == 0;
  if ( v2 )
  {
    ReleaseSRWLockShared(v2);
  }
  return v3;
}
