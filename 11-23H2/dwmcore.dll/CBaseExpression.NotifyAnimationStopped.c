/*
 * XREFs of ?NotifyAnimationStopped@CBaseExpression@@IEAAJXZ
 * Callers:
 *     ?OnAnimationEvent@CKeyframeAnimation@@QEAAJW4AnimationEventType@@PEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?EnsureAutoCompleteOnOccludedAnimationRemoved@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     ?GetCount@CPtrArrayBase@@IEBA_KXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?QueueAnimationStateChange@CExpressionManager@@QEAAJW4AnimationEventType@@PEAVCBaseExpression@@@Z
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBaseExpression::NotifyAnimationStopped(CBaseExpression *this)
{
  unsigned __int32 v1; // edi
  __int64 v4; // rcx
  int v5; // r9d
  signed __int32 v6; // eax
  __int64 v7; // rcx

  v1 = 0;
  if ( *((_DWORD *)this + 72) == 4 && (*((_BYTE *)this + 216) & 2) != 0 )
  {
    *((_DWORD *)this + 72) = 2;
    if ( (CNotificationResource::ShouldNotify(this) || CPtrArrayBase::GetCount((CPtrArrayBase *)(v4 + 24)))
      && (v6 = CExpressionManager::QueueAnimationStateChange(
                 *(_QWORD *)(*((_QWORD *)this + 2) + 424LL),
                 v5,
                 (int *)this),
          v1 = v6,
          v6 < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, v6, 0x590u, 0LL);
    }
    else if ( (*(unsigned __int8 (__fastcall **)(CBaseExpression *))(*(_QWORD *)this + 248LL))(this) )
    {
      CExpressionManager::EnsureAutoCompleteOnOccludedAnimationRemoved(
        *(CExpressionManager **)(*((_QWORD *)this + 2) + 424LL),
        this);
    }
  }
  return v1;
}
