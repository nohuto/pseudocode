/*
 * XREFs of ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 * Callers:
 *     ?_EnsureBorderShadowAtlas@CAccent@@IEAAJXZ
 *     ?EnsureClientAreaNode@CTopLevelWindow@@QEAAJXZ
 *     ?InitializeVisualTreeClone@CAccent@@IEAAJPEAV1@@Z
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 *     ?UpdateClientAreaBounds@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CVisual::SetInsetFromParent(CVisual *this, const struct _MARGINS *a2)
{
  __int64 v2; // rax

  if ( *((_DWORD *)this + 36) != a2->cyTopHeight
    || *((_DWORD *)this + 34) != a2->cxLeftWidth
    || *((_DWORD *)this + 35) != a2->cxRightWidth
    || *((_DWORD *)this + 37) != a2->cyBottomHeight )
  {
    v2 = *(_QWORD *)this;
    *(struct _MARGINS *)((char *)this + 136) = *a2;
    (*(void (__fastcall **)(CVisual *, __int64))(v2 + 24))(this, 2LL);
  }
}
