/*
 * XREFs of ?AddThemesToCollection_HighlightEduThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z
 *     ?InternalAddRef@?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::AddThemesToCollection_HighlightEduThemes(
        __int64 a1,
        __int64 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int128 *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  __int64 *v9; // rcx
  __int64 v10; // rax
  OLECHAR *v11; // rax
  int v12; // edx
  int v13; // ecx
  int v14; // eax
  int v16; // [rsp+20h] [rbp-69h] BYREF
  __int64 v17; // [rsp+28h] [rbp-61h] BYREF
  __int64 v18[2]; // [rsp+30h] [rbp-59h] BYREF
  __int128 v19; // [rsp+40h] [rbp-49h]
  GUID rguid; // [rsp+58h] [rbp-31h] BYREF
  OLECHAR sz[40]; // [rsp+70h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v18[1] = (__int64)a2;
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 208) + 64LL))(*(_QWORD *)(a1 + 208), &v16);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (__int128 *)&unk_1802AEE70;
    v7 = v16;
    do
    {
      v19 = *v6;
      v8 = 0;
      if ( v7 > 0 )
      {
        do
        {
          v17 = 0LL;
          v9 = *(__int64 **)(a1 + 208);
          v10 = *v9;
          v17 = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(v10 + 72))(v9, v8, &v17) >= 0
            && (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v17 + 120LL))(v17, &rguid) >= 0 )
          {
            StringFromGUID2(&rguid, sz, 39);
            v11 = sz;
            do
            {
              v12 = *(OLECHAR *)((char *)v11 + *((_QWORD *)&v19 + 1) - (_QWORD)sz);
              v13 = *v11 - v12;
              if ( v13 )
              {
                break;
              }
              ++v11;
            }
            while ( v12 );
            if ( !v13 )
            {
              v18[0] = *a2;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::InternalAddRef(v18);
              v14 = SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(a1, v18, v8);
              if ( v14 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  369LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                  (const char *)(unsigned int)v14);
              }
            }
          }
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v17);
          ++v8;
          v7 = v16;
        }
        while ( (int)v8 < v16 );
      }
      v6 = (__int128 *)((char *)v6 + 24);
    }
    while ( v6 != (__int128 *)&tip::details::test_merged_data<_tip_DesktopStickerEditorLaunchTest>::c_details );
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      355LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((RTL_SRWLOCK *)a2);
  return v5;
}
