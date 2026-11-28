/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_e1b6b570f3688fe001edf0d5836a41fb_@@@details@wil@@QEAA@XZ @ 0x180212868
 * Callers:
 *     ??$_SetValueFromAnimationWithTransform@UIDCompositionVisual@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionVisual@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z @ 0x1801056FE (--$_SetValueFromAnimationWithTransform@UIDCompositionVisual@@@DCompThumbnailFrame@@AEAAJPEAUIDCo.c)
 *     _DCompThumbnailFrame::_SetValueFromAnimationWithTransform_IDCompositionVisual__::_1_::dtor$1 @ 0x1801058FC (_DCompThumbnailFrame--_SetValueFromAnimationWithTransform_IDCompositionVisual__--_1_--dtor$1.c)
 *     ??$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionScaleTransform@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z @ 0x180212658 (--$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJ.c)
 *     _DCompThumbnailFrame::_SetValueFromAnimationWithTransform_IDCompositionScaleTransform__::_1_::dtor$1 @ 0x180212856 (_DCompThumbnailFrame--_SetValueFromAnimationWithTransform_IDCompositionScaleTransfo_ea_180212856.c)
 * Callees:
 *     ??$SafeRelease@UIDCompositionAnimation@@@@YAXPEAPEAUIDCompositionAnimation@@@Z @ 0x180208200 (--$SafeRelease@UIDCompositionAnimation@@@@YAXPEAPEAUIDCompositionAnimation@@@Z.c)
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
