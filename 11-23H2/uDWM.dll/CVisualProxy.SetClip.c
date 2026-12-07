/*
 * XREFs of ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 * Callers:
 *     ?_SetAnimationClipRegion@CTransitionVisualController@@IEAAJPEAVCVisual@@PEBUtagRECT@@@Z
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?SetContent@CWindowBorder@@QEAAJPEAVCVisual@@@Z
 *     ?UpdateAnimatedResources@CTopLevelWindow3D@@AEAAJXZ
 *     ?UpdateBackgroundWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateClientAreaBounds@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateGeometry2DWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateWindowTarget@CTopLevelWindow@@QEAAJXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 *     ?ValidateVisual@CAccent@@UEAAJXZ
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 *     wil::details::lambda_call__lambda_401445e683f102b3b9b979d738c66a4a___::_lambda_call__lambda_401445e683f102b3b9b979d738c66a4a___
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CVisualProxy::SetClip(CVisualProxy *this, struct CBaseGeometryProxy *a2)
{
  unsigned int v2; // eax

  v2 = 0;
  if ( a2 )
  {
    v2 = *(_DWORD *)(*((_QWORD *)a2 + 2) + 24LL);
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 2) + 16LL) + 344LL))(
           *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
           *(unsigned int *)(*((_QWORD *)this + 2) + 24LL),
           v2);
}
