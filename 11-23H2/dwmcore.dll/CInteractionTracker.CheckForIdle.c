/*
 * XREFs of ?CheckForIdle@CInteractionTracker@@AEAAXXZ
 * Callers:
 *     ?NotifyExpressionProcessingComplete@CInteractionTracker@@QEAAXXZ
 *     ?OnChanged@CInteractionTracker@@MEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?SetCustomAnimation@CInteractionTracker@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 * Callees:
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?BoundTrackersHaveActiveCustomAnimations@CInteractionTrackerBindingManager@@QEAA_NPEAVCInteractionTracker@@@Z
 *     ?HasActiveCustomAnimation@CInteractionTracker@@AEAA_NXZ
 *     ?HasRunningDefaultPositionAnimation@CInteractionTracker@@QEBA_NXZ
 *     ?HasRunningDefaultScaleAnimation@CInteractionTracker@@QEBA_NXZ
 *     ?IsOutOfBounds@CInteractionTracker@@QEAA_NXZ
 *     ?TransitionToIdle@CInteractionTracker@@AEAAXXZ
 *     ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CInteractionTracker::CheckForIdle(CInteractionTracker *this)
{
  int v2; // ecx
  int v3; // ecx
  CInteractionTrackerBindingManager *v4; // rcx
  CInteractionTracker *v5; // rcx
  CInteractionTracker *v6; // rcx

  v2 = *((_DWORD *)this + 44) - 1;
  if ( !v2 )
  {
    return;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    if ( CInteractionTracker::AreInteractionAnimationsAlive(this)
      && ((*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 312LL))(*((_QWORD *)this + 41))
       || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 42) + 312LL))(*((_QWORD *)this + 42))
       || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 43) + 312LL))(*((_QWORD *)this + 43)))
      || CInteractionTracker::HasRunningDefaultPositionAnimation(this)
      || CInteractionTracker::HasRunningDefaultScaleAnimation(v5) )
    {
      return;
    }
    if ( CInteractionTracker::IsOutOfBounds(v6) )
    {
LABEL_17:
      CInteractionTracker::TransitionToInertia((__int64)this, 0);
      return;
    }
LABEL_8:
    CInteractionTracker::TransitionToIdle(this);
    return;
  }
  if ( v3 != 1 )
  {
    goto LABEL_8;
  }
  if ( CInteractionTracker::HasActiveCustomAnimation(this) )
  {
    return;
  }
  if ( CInteractionTracker::IsOutOfBounds(this) )
  {
    goto LABEL_17;
  }
  v4 = (CInteractionTrackerBindingManager *)*((_QWORD *)this + 80);
  if ( !v4 || !CInteractionTrackerBindingManager::BoundTrackersHaveActiveCustomAnimations(v4, this) )
  {
    goto LABEL_8;
  }
}
