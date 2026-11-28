/*
 * XREFs of ?GetValueString@CurrentThemeLabel@Personalization@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801329E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18007E874 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180152BBC (-GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV-$unique_any_t@V-$uniq.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::CurrentThemeLabel::GetValueString(
        SystemSettings::Personalization::CurrentThemeLabel *this,
        HSTRING *a2)
{
  int CurrentThemeName; // eax
  unsigned __int32 v4; // ebx
  HSTRING v5; // rcx
  void *v6; // rcx
  const WCHAR *v8; // rcx
  HSTRING v9; // rcx
  const WCHAR *v10[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  LPVOID pv; // [rsp+50h] [rbp+20h] BYREF
  HSTRING string; // [rsp+58h] [rbp+28h] BYREF

  pv = 0LL;
  CurrentThemeName = SystemSettings::Personalization::ThemeHelper::GetCurrentThemeName(this, &pv);
  v4 = CurrentThemeName;
  if ( CurrentThemeName == -2147483638 )
  {
    v10[0] = &pszDefault;
    string = 0LL;
    v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, v10);
    v5 = string;
    string = 0LL;
    *a2 = v5;
    WindowsDeleteString(0LL);
    if ( (v4 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)v4);
      v6 = pv;
      if ( !pv )
        return v4;
LABEL_4:
      CoTaskMemFree(v6);
      return v4;
    }
  }
  else
  {
    if ( CurrentThemeName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)CurrentThemeName);
      if ( pv )
        CoTaskMemFree(pv);
      return v4;
    }
    v8 = &pszDefault;
    if ( pv )
      v8 = (const WCHAR *)pv;
    v10[0] = v8;
    string = 0LL;
    v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, v10);
    v9 = string;
    string = 0LL;
    *a2 = v9;
    WindowsDeleteString(0LL);
    if ( (v4 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)v4);
      v6 = pv;
      if ( !pv )
        return v4;
      goto LABEL_4;
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
  return 0LL;
}
