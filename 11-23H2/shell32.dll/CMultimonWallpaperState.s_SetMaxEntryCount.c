/*
 * XREFs of ?s_SetMaxEntryCount@CMultimonWallpaperState@@KAXH@Z
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z
 *     __security_check_cookie
 */

void __fastcall CMultimonWallpaperState::s_SetMaxEntryCount(int a1)
{
  int v1; // eax
  bool v2; // sf
  int v3; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = a1;
  v1 = _RegSetKeyValueWithSDDL(
         HKEY_CURRENT_USER,
         L"Control Panel\\Desktop",
         L"TranscodedImageCount",
         4u,
         (BYTE *)&v3,
         4u);
  v2 = v1 < 0;
  if ( v1 > 0 )
  {
    v1 = (unsigned __int16)v1 | 0x80070000;
    v2 = v1 < 0;
  }
  if ( v2 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3376LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v1);
  }
}
