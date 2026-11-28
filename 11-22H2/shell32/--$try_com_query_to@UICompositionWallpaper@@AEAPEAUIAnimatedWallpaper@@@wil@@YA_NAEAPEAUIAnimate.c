/*
 * XREFs of ??$try_com_query_to@UICompositionWallpaper@@AEAPEAUIAnimatedWallpaper@@@wil@@YA_NAEAPEAUIAnimatedWallpaper@@PEAPEAUICompositionWallpaper@@@Z @ 0x18015D270
 * Callers:
 *     ?CaptureWindow@CCompositionWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z @ 0x18015D6D0 (-CaptureWindow@CCompositionWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall wil::try_com_query_to<ICompositionWallpaper,IAnimatedWallpaper * &>(_QWORD *a1, __int64 a2)
{
  return (**(int (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_cb8d1bb0_a8ba_448a_bbbd_6254af4f139c, a2) >= 0;
}
