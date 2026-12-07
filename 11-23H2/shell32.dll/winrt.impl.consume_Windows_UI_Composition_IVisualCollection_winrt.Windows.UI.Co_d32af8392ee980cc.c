/*
 * XREFs of ?RemoveAll@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?_DetachWallpaperVisuals@CCompositionWallpaperWindow@@IEAAXAEAV?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@@Z
 *     ?_UpdateRootVisual@CCompositionWallpaperWindow@@IEAAXXZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::RemoveAll(
        _QWORD *a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 96LL))(*a1);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result);
  }
  return result;
}
