/*
 * XREFs of ?StopCustomAnimation@CInteractionTracker@@AEAAXH_N@Z
 * Callers:
 *     ?DemoteToBoundTracker@CInteractionTracker@@AEAAX_N@Z
 *     ?OnChanged@CInteractionTracker@@MEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?SetCustomAnimation@CInteractionTracker@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 *     ?StopCustomAnimations@CInteractionTracker@@AEAAX_N@Z
 *     ?TransitionToCustomAnimation@CInteractionTracker@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 * Callees:
 *     ?ClearCustomAnimation@CInteractionTracker@@AEAAXH@Z
 *     ?SetCustomAnimationFinalValue@CInteractionTrackerBindingManager@@QEAAJPEAVCInteractionTracker@@PEAVCKeyframeAnimation@@W4CustomAnimationTarget@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CInteractionTracker::StopCustomAnimation(CInteractionTracker *this, int a2, char a3)
{
  __int64 v5; // rdi
  CKeyframeAnimation *v6; // rdi

  if ( (unsigned __int64)a2 < 2 )
  {
    v5 = *((_QWORD *)this + a2 + 44);
    if ( v5 )
    {
      v6 = *(CKeyframeAnimation **)(v5 + 16);
      if ( v6 )
      {
        if ( *((_QWORD *)this + 80) && a3 )
        {
          if ( (*(unsigned __int8 (__fastcall **)(CKeyframeAnimation *, __int64))(*(_QWORD *)v6 + 56LL))(v6, 92LL) )
          {
            CInteractionTrackerBindingManager::SetCustomAnimationFinalValue(
              *((_QWORD *)this + 80),
              (__int64)this,
              v6,
              a2);
          }
        }
        *((_BYTE *)v6 + 216) &= ~1u;
        CResource::UnRegisterNotifierInternal(this, v6);
      }
      CInteractionTracker::ClearCustomAnimation(this, a2);
    }
  }
}
