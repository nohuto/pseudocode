/*
 * XREFs of ?IsVisible@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ
 * Callers:
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsVisible(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  bool v3; // bl

  v2 = this + 48;
  AcquireSRWLockShared(this + 48);
  v3 = LODWORD(this[44].Ptr) == 0;
  if ( v2 )
  {
    ReleaseSRWLockShared(v2);
  }
  return v3;
}
