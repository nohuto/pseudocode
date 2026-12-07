/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_e1b6b570f3688fe001edf0d5836a41fb_@@@details@wil@@QEAA@XZ
 * Callers:
 *     ??$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionScaleTransform@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z
 *     ??$_SetValueFromAnimationWithTransform@UIDCompositionVisual@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionVisual@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z
 *     _DCompThumbnailFrame::_SetValueFromAnimationWithTransform_IDCompositionScaleTransform__::_1_::dtor$1
 *     _DCompThumbnailFrame::_SetValueFromAnimationWithTransform_IDCompositionVisual__::_1_::dtor$1
 * Callees:
 *     ??$SafeRelease@UIDCompositionAnimation@@@@YAXPEAPEAUIDCompositionAnimation@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn<_lambda_e1b6b570f3688fe001edf0d5836a41fb_>::~ScopeExitFn<_lambda_e1b6b570f3688fe001edf0d5836a41fb_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    SafeRelease<IDCompositionAnimation>(*(__int64 **)a1);
    return SafeRelease<IDCompositionAnimation>((__int64 *)(*(_QWORD *)a1 + 8LL));
  }
  return result;
}
