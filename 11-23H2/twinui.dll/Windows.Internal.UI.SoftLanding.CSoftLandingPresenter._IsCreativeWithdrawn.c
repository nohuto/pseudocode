/*
 * XREFs of ?_IsCreativeWithdrawn@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ
 * Callers:
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z
 * Callees:
 *     <none>
 */

char __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_IsCreativeWithdrawn(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  char v3; // bl

  v2 = this + 48;
  AcquireSRWLockShared(this + 48);
  v3 = BYTE5(this[44].Ptr);
  if ( v2 )
  {
    ReleaseSRWLockShared(v2);
  }
  return v3;
}
