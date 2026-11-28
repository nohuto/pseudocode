/*
 * XREFs of ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x180157CB8
 * Callers:
 *     ?Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801D8570 (-Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801D9FB0 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180027D74 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180044590 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x18005B198 (-GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?Update@ThemeMRU@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801DB944 (-Update@ThemeMRU@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::SetCurrentTheme(
        SystemSettings::Personalization::ThemeHelper *this,
        unsigned int a2)
{
  SystemSettings::Personalization::ThemeHelper *v3; // rdi
  int CustomThemeId; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  __int64 result; // rax
  int v13; // [rsp+48h] [rbp+7h] BYREF
  OLECHAR *v14; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v15[2]; // [rsp+58h] [rbp+17h] BYREF
  char v16; // [rsp+68h] [rbp+27h]
  void *v17[4]; // [rsp+70h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v3 = SystemSettings::Personalization::g_themeHelperSingleton;
  *((_BYTE *)SystemSettings::Personalization::g_themeHelperSingleton + 828) = 1;
  v15[1] = (__int64)v3;
  v16 = 1;
  CustomThemeId = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, _DWORD))(**((_QWORD **)v3 + 34)
                                                                                             + 96LL))(
                    *((_QWORD *)v3 + 34),
                    0LL,
                    a2,
                    1LL,
                    0,
                    0);
  v5 = CustomThemeId;
  if ( CustomThemeId >= 0 )
  {
    v13 = 0;
    CustomThemeId = SystemSettings::Personalization::ThemeHelper::GetCustomThemeId(v3, &v13);
    v5 = CustomThemeId;
    if ( CustomThemeId < 0 )
    {
      v6 = 245LL;
      goto LABEL_5;
    }
    if ( v13 != a2 )
    {
      *((_BYTE *)v3 + 833) = 1;
      v15[0] = 0LL;
      v7 = (__int64 *)*((_QWORD *)v3 + 34);
      v8 = *v7;
      v15[0] = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v8 + 72))(v7, a2, v15);
      v5 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFC,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v9);
LABEL_11:
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v15);
        goto LABEL_14;
      }
      v14 = 0LL;
      v10 = *(_QWORD *)v15[0];
      v14 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, OLECHAR **))(v10 + 288))(v15[0], 0xFFFFFFFFLL, &v14);
      v5 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFE,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v11);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v14);
        goto LABEL_11;
      }
      std::wstring::wstring(v17, v14);
      ThemeMRU::Update((SystemSettings::Personalization::ThemeHelper *)((char *)v3 + 840));
      std::wstring::_Tidy_deallocate(v17);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v14);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v15);
    }
    v5 = 0;
    goto LABEL_14;
  }
  v6 = 234LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)CustomThemeId);
LABEL_14:
  result = v5;
  *((_BYTE *)v3 + 828) = 0;
  return result;
}
