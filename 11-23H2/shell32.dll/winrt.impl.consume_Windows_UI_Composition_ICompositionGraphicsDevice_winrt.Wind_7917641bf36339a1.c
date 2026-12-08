/*
 * XREFs of ?CreateDrawingSurface@?$consume_Windows_UI_Composition_ICompositionGraphicsDevice@UICompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSize@Foundation@Windows@3@AEBW4DirectXPixelFormat@DirectX@Graphics@63@AEBW4DirectXAlphaMode@8963@@Z
 * Callers:
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice<winrt::Windows::UI::Composition::ICompositionGraphicsDevice>::CreateDrawingSurface(
        __int64 *a1,
        struct IInspectable *a2,
        _QWORD *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  __int64 v6; // rcx
  signed int v7; // eax
  _QWORD *result; // rax
  struct IInspectable *v9; // [rsp+38h] [rbp-20h] BYREF

  v9 = a2;
  v6 = *a1;
  v9 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, struct IInspectable **))(*(_QWORD *)v6 + 48LL))(
         v6,
         *a3,
         *a4,
         *a5,
         &v9);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7);
  }
  result = &a2->lpVtbl;
  a2->lpVtbl = (struct IInspectableVtbl *)v9;
  return result;
}
