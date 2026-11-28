/*
 * XREFs of ?s_SetMaxEntryCount@CMultimonWallpaperState@@KAXH@Z @ 0x180070EE4
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180071154 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800717AC (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 */

void __fastcall CMultimonWallpaperState::s_SetMaxEntryCount(unsigned int a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"TranscodedImageCount", a1);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA84,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v1);
}
