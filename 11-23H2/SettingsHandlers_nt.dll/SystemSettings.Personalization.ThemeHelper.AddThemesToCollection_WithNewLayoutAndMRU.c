/*
 * XREFs of ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z
 * Callers:
 *     ?LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@@Z
 * Callees:
 *     ??$?0V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@$0A@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0AEBV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@AEAAXXZ
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z
 *     ?erase@?$vector@HV?$allocator@H@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@0@Z
 *     ?GetAllThemesAsIndexList@ThemeHelper@Personalization@SystemSettings@@AEAAJPEAV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?GetThemeCategory@ThemeHelper@Personalization@SystemSettings@@AEAAJHPEAW4tagTHEMECAT@@@Z
 *     ?InternalAddRef@?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryFindThemeWithFilePath@ThemeHelper@Personalization@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAH@Z
 *     memmove_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::AddThemesToCollection_WithNewLayoutAndMRU(
        SystemSettings::Personalization::ThemeHelper *this,
        __int64 *a2,
        int a3,
        int a4,
        int a5)
{
  RTL_SRWLOCK *v5; // r15
  int AllThemesAsIndexList; // eax
  unsigned int v8; // ebx
  int v9; // r14d
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rbx
  _QWORD *v13; // rsi
  unsigned int v14; // edi
  int v15; // eax
  char *v16; // r8
  char *v17; // r9
  char *i; // rax
  unsigned int *v19; // rdi
  unsigned int *v20; // rbx
  unsigned int *v21; // rsi
  int ThemeCategory; // r15d
  unsigned int v23; // r10d
  int v24; // eax
  __int64 v25; // rdx
  unsigned int *v26; // rbx
  unsigned int v27; // r10d
  int v28; // eax
  unsigned int v29; // r10d
  int v30; // eax
  __int64 v32; // [rsp+28h] [rbp-61h] BYREF
  __int64 Ptr; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v34; // [rsp+38h] [rbp-51h] BYREF
  void *v35[2]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v36; // [rsp+50h] [rbp-39h]
  _QWORD *v37[3]; // [rsp+58h] [rbp-31h] BYREF
  _QWORD v38[3]; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v39[10]; // [rsp+88h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  v5 = (RTL_SRWLOCK *)a2;
  *(_OWORD *)v35 = 0LL;
  v36 = 0LL;
  AllThemesAsIndexList = SystemSettings::Personalization::ThemeHelper::GetAllThemesAsIndexList(this, (__int64)v35);
  v8 = AllThemesAsIndexList;
  if ( AllThemesAsIndexList >= 0 )
  {
    v9 = 0;
    v10 = *((_QWORD *)this + 100);
    v11 = v10 + *((_QWORD *)this + 101);
    v38[1] = 0LL;
    v38[2] = v11;
    v38[0] = *((_QWORD *)this + 97);
    v39[1] = 0LL;
    v39[2] = v10;
    v39[0] = v38[0];
    std::vector<std::wstring>::vector<std::wstring>(v37, (__int64)v39, v38);
    v12 = v37[0];
    v13 = v37[1];
    while ( v12 != v13 )
    {
      if ( SystemSettings::Personalization::ThemeHelper::TryFindThemeWithFilePath(this, v12, &v34) && v9 < a5 )
      {
        Ptr = (__int64)v5->Ptr;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::InternalAddRef(&Ptr);
        v14 = v34;
        v15 = SystemSettings::Personalization::ThemeHelper::AddThemeToCollection((__int64)this, &Ptr, v34);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            403LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v15);
        }
        v16 = (char *)v35[0];
        v17 = (char *)v35[1];
        while ( v16 != v35[1] && *(_DWORD *)v16 != v14 )
        {
          v16 += 4;
        }
        if ( v16 != v35[1] )
        {
          for ( i = v16 + 4; i != v17; i += 4 )
          {
            if ( *(_DWORD *)i != v14 )
            {
              *(_DWORD *)v16 = *(_DWORD *)i;
              v16 += 4;
            }
          }
        }
        std::vector<int>::erase((__int64)v35, &v32, v16, v17);
        ++v9;
      }
      v12 += 4;
    }
    v19 = (unsigned int *)v35[0];
    v20 = (unsigned int *)v35[0];
    v21 = (unsigned int *)v35[1];
    while ( v20 != v21 )
    {
      ThemeCategory = SystemSettings::Personalization::ThemeHelper::GetThemeCategory(
                        this,
                        *v20,
                        (enum tagTHEMECAT *)&v34);
      if ( ThemeCategory < 0 )
      {
        v25 = 416LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v25,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)ThemeCategory);
        std::vector<std::wstring>::_Tidy((__int64)v37);
        v8 = ThemeCategory;
        v5 = (RTL_SRWLOCK *)a2;
        goto LABEL_51;
      }
      if ( v34 == 1 && v9 < a5 && a4 > 0 )
      {
        v5 = (RTL_SRWLOCK *)a2;
        Ptr = *a2;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::InternalAddRef(&Ptr);
        v24 = SystemSettings::Personalization::ThemeHelper::AddThemeToCollection((__int64)this, &Ptr, v23);
        if ( v24 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            420LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v24);
        }
        memmove_0(v20, v20 + 1, (char *)v21-- - (char *)(v20 + 1));
        v35[1] = v21;
        ++v9;
      }
      else
      {
        ++v20;
        v5 = (RTL_SRWLOCK *)a2;
      }
    }
    v26 = v19;
    while ( v26 != v21 )
    {
      ThemeCategory = SystemSettings::Personalization::ThemeHelper::GetThemeCategory(
                        this,
                        *v26,
                        (enum tagTHEMECAT *)&Ptr);
      if ( ThemeCategory < 0 )
      {
        v25 = 436LL;
        goto LABEL_32;
      }
      if ( (_DWORD)Ptr == 2 && v9 < a5 && a3 > 0 )
      {
        v5 = (RTL_SRWLOCK *)a2;
        v32 = *a2;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::InternalAddRef(&v32);
        v28 = SystemSettings::Personalization::ThemeHelper::AddThemeToCollection((__int64)this, &v32, v27);
        if ( v28 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            440LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v28);
        }
        memmove_0(v26, v26 + 1, (char *)v21-- - (char *)(v26 + 1));
        v35[1] = v21;
        ++v9;
      }
      else
      {
        ++v26;
        v5 = (RTL_SRWLOCK *)a2;
      }
    }
    while ( v19 != v21 )
    {
      if ( v9 >= a5 )
      {
        ++v19;
      }
      else
      {
        v32 = (__int64)v5->Ptr;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::InternalAddRef(&v32);
        v30 = SystemSettings::Personalization::ThemeHelper::AddThemeToCollection((__int64)this, &v32, v29);
        if ( v30 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            455LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v30);
        }
        memmove_0(v19, v19 + 1, (char *)v21-- - (char *)(v19 + 1));
        v35[1] = v21;
        ++v9;
      }
    }
    std::vector<std::wstring>::_Tidy((__int64)v37);
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      381LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)AllThemesAsIndexList);
  }
LABEL_51:
  std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Tidy((__int64)v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v5);
  return v8;
}
