/*
 * XREFs of ?s_GetSharedComposition@CWallpaperRenderer@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x18014A050
 * Callers:
 *     ?GetSharedComposition@CDesktopBrowser@@UEAAJAEAV?$shared_ptr@VComposition@@@std@@@Z @ 0x180149580 (-GetSharedComposition@CDesktopBrowser@@UEAAJAEAV-$shared_ptr@VComposition@@@std@@@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x180154A60 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ @ 0x18015D328 (-s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x1801630B4 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CWallpaperRenderer::s_GetSharedComposition(_QWORD *a1)
{
  std::_Ref_count_base *v1; // rdx
  _QWORD *result; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v1 = qword_180824CB8;
  if ( qword_180824CB8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)qword_180824CB8 + 2);
    v1 = qword_180824CB8;
  }
  *a1 = CWallpaperRenderer::s_sharedComposition;
  result = a1;
  a1[1] = v1;
  return result;
}
