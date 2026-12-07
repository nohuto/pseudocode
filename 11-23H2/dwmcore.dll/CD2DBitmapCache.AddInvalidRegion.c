/*
 * XREFs of ?AddInvalidRegion@CD2DBitmapCache@@QEAAXAEBVCRegion@@@Z
 * Callers:
 *     ?AddDirtyRegion@CBitmapRealization@@UEAAXAEBVCRegion@@@Z
 *     ?AddDirtyRegion@CColorKeyBitmapRealization@@UEAAXAEBVCRegion@@@Z
 *     ?AddDirtyRegion@CDxHandleStereoBitmapRealization@@UEAAXAEBVCRegion@@@Z
 *     ?AddDirtyRegion@CRenderTargetBitmap@@UEAAXAEBVCRegion@@@Z
 *     ?AddDirtyRegion@CWICBitmapRealization@@UEAAXAEBVCRegion@@@Z
 *     ?CopyRegion@CDecodeBitmap@@QEAAJAEBVCRegion@@PEAUID3D11Texture2D@@I@Z
 * Callees:
 *     ?Union@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ModuleFailFastForHRESULT
 */

void __fastcall CD2DBitmapCache::AddInvalidRegion(CD2DBitmapCache *this, void **a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdi
  signed __int32 v7; // eax
  signed __int32 v8; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_QWORD *)this + 5);
  if ( v4 )
  {
    v8 = FastRegion::CRegion::Union((void **)(v4 + 48), a2);
    if ( v8 < 0 )
    {
      ModuleFailFastForHRESULT(v8, retaddr);
    }
  }
  v5 = *((_QWORD *)this + 6);
  v6 = *((_QWORD *)this + 7);
  while ( v5 != v6 )
  {
    v7 = FastRegion::CRegion::Union((void **)(*(_QWORD *)(*(_QWORD *)v5 + 8LL) + 264LL), a2);
    if ( v7 < 0 )
    {
      ModuleFailFastForHRESULT(v7, retaddr);
    }
    v5 += 8LL;
  }
}
