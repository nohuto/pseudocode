/*
 * XREFs of ?SetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180184A1C
 * Callers:
 *     _lambda_e572137770d1b0787e8723c2b44fbc19_::operator() @ 0x180106CFC (_lambda_e572137770d1b0787e8723c2b44fbc19_--operator().c)
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z @ 0x180184AB8 (-SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::SetPosition(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  result = 2147500037LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 80LL))(v1);
  return result;
}
