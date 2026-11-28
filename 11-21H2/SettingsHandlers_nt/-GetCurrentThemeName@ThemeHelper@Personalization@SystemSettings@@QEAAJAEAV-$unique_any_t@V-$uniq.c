/*
 * XREFs of ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180152BBC
 * Callers:
 *     ?GetValueString@CurrentThemeLabel@Personalization@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801329E0 (-GetValueString@CurrentThemeLabel@Personalization@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180076030 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180076FA8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180130218 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ?GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z @ 0x180152AC0 (-GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z.c)
 *     ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x180152B60 (-GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x180152E20 (-GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetCurrentThemeName(
        SystemSettings::Personalization::ThemeHelper *a1,
        void **a2)
{
  int CurrentThemeId; // ebx
  __int64 v4; // rdx
  SystemSettings::Personalization::ThemeHelper *v6; // rcx
  unsigned __int16 **v7; // r8
  int CurrentTheme; // eax
  struct ITheme *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  const char *v12; // r9
  struct ITheme *v13; // rcx
  struct ITheme *v14; // rcx
  struct ITheme *v15; // rcx
  BSTR bstrString; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  void **v18; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v19; // [rsp+38h] [rbp-18h] BYREF
  char v20; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  SystemSettings::Personalization::ThemeHelper *v22; // [rsp+70h] [rbp+20h] BYREF
  int v23; // [rsp+80h] [rbp+30h] BYREF
  struct ITheme *v24; // [rsp+88h] [rbp+38h] BYREF

  v22 = a1;
  CurrentThemeId = SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(a1, &v23);
  if ( CurrentThemeId < 0 )
  {
    v4 = 449LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)CurrentThemeId);
    return (unsigned int)CurrentThemeId;
  }
  CurrentThemeId = SystemSettings::Personalization::ThemeHelper::GetCustomThemeId(
                     (SystemSettings::Personalization::ThemeHelper *)&SystemSettings::Personalization::g_themeHelperSingleton,
                     (int *)&v22);
  if ( CurrentThemeId < 0 )
  {
    v4 = 450LL;
    goto LABEL_3;
  }
  if ( v23 == (_DWORD)v22 )
  {
    v18 = a2;
    v19 = 0LL;
    v20 = 1;
    CurrentThemeId = SystemSettings::DataModel::GetResourceStringById(
                       (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_CustomName",
                       &v19,
                       v7);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v18);
    if ( CurrentThemeId < 0 )
    {
      v4 = 453LL;
      goto LABEL_3;
    }
  }
  else
  {
    v24 = 0LL;
    CurrentTheme = SystemSettings::Personalization::ThemeHelper::GetCurrentTheme(v6, &v24);
    CurrentThemeId = CurrentTheme;
    if ( CurrentTheme < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)CurrentTheme);
      v9 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v9 + 16LL))(v9);
      }
      return (unsigned int)CurrentThemeId;
    }
    bstrString = 0LL;
    v10 = *(_QWORD *)v24;
    bstrString = 0LL;
    v11 = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(v10 + 24))(v24, &bstrString);
    CurrentThemeId = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CC,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v11);
      if ( bstrString )
        SysFreeString(bstrString);
      v13 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      return (unsigned int)CurrentThemeId;
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      (char *)bstrString,
      0xFFFFFFFFFFFFFFFFuLL,
      v12);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      a2,
      &pv);
    if ( pv )
      CoTaskMemFree(pv);
    if ( !*a2 )
    {
      CurrentThemeId = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)0x8007000ELL);
      if ( bstrString )
        SysFreeString(bstrString);
      v14 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      return (unsigned int)CurrentThemeId;
    }
    if ( bstrString )
      SysFreeString(bstrString);
    v15 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return 0LL;
}
