/*
 * XREFs of ?TryFindThemeWithFilePath@ThemeHelper@Personalization@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAH@Z @ 0x180045130
 * Callers:
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z @ 0x180027648 (-AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$C.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180027D74 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180044590 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18008EB1C (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall SystemSettings::Personalization::ThemeHelper::TryFindThemeWithFilePath(
        __int64 a1,
        __int64 a2,
        unsigned int *a3)
{
  unsigned int i; // ebx
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  const WCHAR *v10; // rdx
  __int64 v12[2]; // [rsp+20h] [rbp-10h] BYREF
  int v13; // [rsp+60h] [rbp+30h] BYREF
  int v14; // [rsp+70h] [rbp+40h] BYREF
  OLECHAR *v15; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0;
  v13 = 0;
  v14 = 0;
  if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 272) + 104LL))(*(_QWORD *)(a1 + 272), &v13) < 0 )
    v13 = -1;
  if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 272) + 64LL))(*(_QWORD *)(a1 + 272), &v14) >= 0 )
  {
    for ( i = 0; (int)i < v14; ++i )
    {
      v12[0] = 0LL;
      v7 = *(__int64 **)(a1 + 272);
      v8 = *v7;
      v12[0] = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(v8 + 72))(v7, i, v12) >= 0 )
      {
        v15 = 0LL;
        v9 = *(_QWORD *)v12[0];
        v15 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int64, OLECHAR **))(v9 + 288))(v12[0], 0xFFFFFFFFLL, &v15) >= 0 )
        {
          v10 = &LocaleName;
          if ( v15 )
            v10 = v15;
          if ( (unsigned __int8)std::wstring::_Equal(a2, v10) )
          {
            *a3 = i;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v15);
            wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v12);
            return 1;
          }
        }
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v15);
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v12);
    }
  }
  return 0;
}
