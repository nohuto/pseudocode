/*
 * XREFs of ?AddThemesToCollection_HighlightEduThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@@Z
 *     ?LoadCollectionTypesForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@00AEBV?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z
 *     ?InternalAddRef@?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::AddThemesToCollection_HighlightEduThemes(
        HSTRING a1,
        volatile signed __int64 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  GUID **v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  __int64 *v9; // rcx
  __int64 v10; // rax
  OLECHAR *v11; // rax
  int v12; // edx
  int v13; // ecx
  int v15; // [rsp+20h] [rbp-69h] BYREF
  __int64 v16; // [rsp+28h] [rbp-61h] BYREF
  volatile signed __int64 *v17[2]; // [rsp+30h] [rbp-59h] BYREF
  __int128 v18; // [rsp+40h] [rbp-49h]
  GUID rguid; // [rsp+58h] [rbp-31h] BYREF
  OLECHAR sz[40]; // [rsp+70h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v17[1] = a2;
  v15 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)a1 + 34) + 64LL))(*((_QWORD *)a1 + 34), &v15);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (GUID **)&unk_180314520;
    v7 = v15;
    do
    {
      v18 = *(_OWORD *)v6;
      v8 = 0;
      if ( v7 > 0 )
      {
        do
        {
          v16 = 0LL;
          v9 = (__int64 *)*((_QWORD *)a1 + 34);
          v10 = *v9;
          v16 = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(v10 + 72))(v9, v8, &v16) >= 0 )
          {
            rguid = 0LL;
            if ( (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v16 + 120LL))(v16, &rguid) >= 0 )
            {
              StringFromGUID2(&rguid, sz, 39);
              v11 = sz;
              do
              {
                v12 = *(OLECHAR *)((char *)v11 + *((_QWORD *)&v18 + 1) - (_QWORD)sz);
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
                v17[0] = *(volatile signed __int64 **)a2;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::InternalAddRef((__int64 *)v17);
                SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(a1, v17, v8);
              }
            }
          }
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v16);
          ++v8;
          v7 = v15;
        }
        while ( (int)v8 < v15 );
      }
      v6 += 3;
    }
    while ( v6 != &`CEnumerableObjectCollection::QueryInterface'::`2'::qit );
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      527LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((volatile signed __int64 **)a2);
  return v5;
}
