/*
 * XREFs of ?Update@CDesktopThumbnailCVIVisual@@QEAAXAEBUtagRECT@@N@Z
 * Callers:
 *     ?DesktopThumbnailChange@CWindowList@@UEAAJPEAUIDwmWindow@@UtagRECT@@1EK@Z
 *     ?EnsureThumbnailVisual@CDCompThumbnailData@@UEAAJXZ
 *     ?EnsureThumbnailVisual@CDCompVirtualDesktopThumbnailData@@UEAAJXZ
 * Callees:
 *     ?SetDirtyFlags@CDesktopThumbnailCVIVisual@@UEAAXK@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDesktopThumbnailCVIVisual::Update(
        CDesktopThumbnailCVIVisual *this,
        const struct tagRECT *a2,
        double a3)
{
  LONG v5; // edx
  LONG v6; // r8d
  LONG v7; // eax
  __int64 v8; // rax
  struct tagPOINT v9; // [rsp+30h] [rbp+8h] BYREF

  CVisual::SetOpacity(this, a3);
  v9.x = a2->left;
  v9.y = a2->top;
  CVisual::SetOffset((struct tagPOINT *)this, &v9);
  v5 = 0;
  v6 = a2->bottom - a2->top;
  v7 = 0;
  if ( a2->right - a2->left >= 0 )
  {
    v7 = a2->right - a2->left;
  }
  v9.x = v7;
  v8 = *(_QWORD *)this;
  if ( v6 >= 0 )
  {
    v5 = v6;
  }
  v9.y = v5;
  (*(void (__fastcall **)(CDesktopThumbnailCVIVisual *, struct tagPOINT *))(v8 + 104))(this, &v9);
  *((_BYTE *)this + 344) = 1;
  CDesktopThumbnailCVIVisual::SetDirtyFlags(this, 4096);
}
