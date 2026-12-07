/*
 * XREFs of ?SetColorSpace@CStereoRenderTargetBitmap@@UEAAXW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?SetColorSpace@CStereoRenderTargetBitmap@@$4PPPPPPPM@KI@EAAXW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callees:
 *     ?SetColorSpace@CRenderTargetBitmap@@UEAAXW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CStereoRenderTargetBitmap::SetColorSpace(CStereoRenderTargetBitmap *this, unsigned int a2)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 16LL))(*((_QWORD *)this + 6));
  CRenderTargetBitmap::SetColorSpace(this, a2);
}
