/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_e1b6b570f3688fe001edf0d5836a41fb_@@@details@wil@@QEAA@XZ @ 0x1802122F8
 * Callers:
 *     ??$_SetValueFromAnimationWithTransform@UIDCompositionVisual@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionVisual@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z @ 0x18010507E (--$_SetValueFromAnimationWithTransform@UIDCompositionVisual@@@DCompThumbnailFrame@@AEAAJPEAUIDCo.c)
 *     _DCompThumbnailFrame::_SetValueFromAnimationWithTransform_IDCompositionVisual__::_1_::dtor$1 @ 0x18010527C (_DCompThumbnailFrame--_SetValueFromAnimationWithTransform_IDCompositionVisual__--_1_--dtor$1.c)
 *     ??$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionScaleTransform@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z @ 0x1802120E8 (--$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJ.c)
 *     _DCompThumbnailFrame::_SetValueFromAnimationWithTransform_IDCompositionScaleTransform__::_1_::dtor$1 @ 0x1802122E6 (_DCompThumbnailFrame--_SetValueFromAnimationWithTransform_IDCompositionScaleTransfo_ea_1802122E6.c)
 * Callees:
 *     ??$SafeRelease@UIDCompositionAnimation@@@@YAXPEAPEAUIDCompositionAnimation@@@Z @ 0x180207C90 (--$SafeRelease@UIDCompositionAnimation@@@@YAXPEAPEAUIDCompositionAnimation@@@Z.c)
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
