/*
 * XREFs of ?SetAlphaMode@CStereoRenderTargetBitmap@@UEAAXW4DXGI_ALPHA_MODE@@@Z
 * Callers:
 *     ?SetAlphaMode@CStereoRenderTargetBitmap@@$4PPPPPPPM@KI@EAAXW4DXGI_ALPHA_MODE@@@Z
 * Callees:
 *     ?SetAlphaMode@CRenderTargetBitmap@@UEAAXW4DXGI_ALPHA_MODE@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CStereoRenderTargetBitmap::SetAlphaMode(CStereoRenderTargetBitmap *this, unsigned int a2)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 8LL))(*((_QWORD *)this + 6));
  CRenderTargetBitmap::SetAlphaMode(this, a2);
}
