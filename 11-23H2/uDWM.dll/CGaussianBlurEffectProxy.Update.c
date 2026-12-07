/*
 * XREFs of ?Update@CGaussianBlurEffectProxy@@QEAAJMII@Z
 * Callers:
 *     ?ScheduleEntranceAnimations@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CGaussianBlurEffectProxy::Update(CGaussianBlurEffectProxy *this, float a2, __int64 a3, int a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**(_QWORD **)(*((_QWORD *)this + 2) + 16LL)
                                                                          + 856LL))(
           *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
           *(unsigned int *)(*((_QWORD *)this + 2) + 24LL),
           a3,
           1LL,
           a4);
}
