/*
 * XREFs of ?SetProtected@CStereoRenderTargetBitmap@@UEAAX_N@Z
 * Callers:
 *     ?SetProtected@CStereoRenderTargetBitmap@@$4PPPPPPPM@KI@EAAX_N@Z
 * Callees:
 *     ?ResetBitmapCache@CRenderTargetBitmap@@IEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CStereoRenderTargetBitmap::SetProtected(CStereoRenderTargetBitmap *this, char a2)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  if ( a2 != *((_BYTE *)this + 25) )
  {
    *((_BYTE *)this + 25) = a2;
    CRenderTargetBitmap::ResetBitmapCache((CStereoRenderTargetBitmap *)((char *)this - 120));
  }
}
