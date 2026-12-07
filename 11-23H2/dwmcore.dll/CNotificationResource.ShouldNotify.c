/*
 * XREFs of ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 * Callers:
 *     ?NotifyAnimationCompleted@CBaseExpression@@QEAAJXZ
 *     ?NotifyAnimationDisconnected@CBaseExpression@@QEAAJXZ
 *     ?NotifyAnimationStateChanged@CBaseExpression@@AEAAJW4AnimationEventType@@@Z
 *     ?NotifyAnimationStopped@CBaseExpression@@IEAAJXZ
 *     ?OnCompilationCompleted@CCompiledEffectTemplate@@QEAAJXZ
 *     ?OnEdgyDetected@CManipulation@@QEAAXPEBUEdgyDetectedParams@@@Z
 *     ?OnSceneReady@CSpatialRemarshaler@@EEAAJPEAUISpectreRenderer@@@Z
 *     ?PreRender@CComposition@@IEAAJXZ
 *     ?ProcessUpdate@CCompiledEffectTemplate@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPILEDEFFECTTEMPLATE@@@Z
 *     ?SetState@CHolographicComposition@@UEAAJJ@Z
 *     ?SetState@CHolographicDisplay@@UEAAJJ@Z
 *     ?ShouldNotify@CInteractionTracker@@AEAA_NI@Z
 *     ?ShouldNotify@CPropertyChangeResource@@AEBA_NI@Z
 *     ?TransitionTrue@CAnimationTrigger@@AEAAXXZ
 * Callees:
 *     <none>
 */

bool __fastcall CNotificationResource::ShouldNotify(CNotificationResource *this)
{
  __int64 v1; // rdx
  bool result; // al

  v1 = *((_QWORD *)this + 6);
  result = 0;
  if ( v1 )
  {
    if ( *(_DWORD *)(v1 + 76) )
    {
      return *((_DWORD *)this + 16) != 0;
    }
  }
  return result;
}
