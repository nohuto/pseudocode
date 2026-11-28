/*
 * XREFs of ?FindThemeInCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJHV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@PEAH@Z @ 0x180151D28
 * Callers:
 *     ?FindThemeInCollection@ThemeAction@Personalization@SystemSettings@@UEAAJHPEAH@Z @ 0x180134F90 (-FindThemeInCollection@ThemeAction@Personalization@SystemSettings@@UEAAJHPEAH@Z.c)
 *     ?FindThemeInCollection@ThemeAction_CapAtSix@Personalization@SystemSettings@@EEAAJHPEAH@Z @ 0x180135030 (-FindThemeInCollection@ThemeAction_CapAtSix@Personalization@SystemSettings@@EEAAJHPEAH@Z.c)
 *     ?FindThemeInCollection@ThemeAction_NoCap@Personalization@SystemSettings@@EEAAJHPEAH@Z @ 0x1801350D0 (-FindThemeInCollection@ThemeAction_NoCap@Personalization@SystemSettings@@EEAAJHPEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180034900 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18004D560 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x180152E20 (-GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::FindThemeInCollection(
        __int64 a1,
        int a2,
        __int64 *a3,
        unsigned int *a4)
{
  int CustomThemeId; // ebx
  __int64 v8; // rdx
  volatile signed __int64 *v9; // rcx
  __int64 v11; // rcx
  unsigned int v12; // esi
  int v13; // eax
  _DWORD *v14; // rbx
  __int64 v15; // rcx
  volatile signed __int64 *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  _QWORD v19[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v21; // [rsp+60h] [rbp+30h] BYREF
  __int64 *v22; // [rsp+70h] [rbp+40h]
  int v23; // [rsp+78h] [rbp+48h] BYREF

  v22 = a3;
  v21 = a1;
  AcquireSRWLockShared(&stru_18033CF60);
  v19[1] = &stru_18033CF60;
  *a4 = -1;
  CustomThemeId = SystemSettings::Personalization::ThemeHelper::GetCustomThemeId(
                    (SystemSettings::Personalization::ThemeHelper *)&SystemSettings::Personalization::g_themeHelperSingleton,
                    &v23);
  if ( CustomThemeId < 0 )
  {
    v8 = 493LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)CustomThemeId);
LABEL_4:
    ReleaseSRWLockShared(&stru_18033CF60);
    v9 = (volatile signed __int64 *)*a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v9);
    }
    return (unsigned int)CustomThemeId;
  }
  if ( a2 != v23 )
  {
    v11 = *a3;
    if ( *a3 )
    {
      LODWORD(v21) = 0;
      CustomThemeId = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                        v11,
                        &v21);
      if ( CustomThemeId < 0 )
      {
        v8 = 497LL;
        goto LABEL_3;
      }
      v12 = 0;
      if ( (int)v21 > 0 )
      {
        while ( 1 )
        {
          v19[0] = 0LL;
          v13 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                  *a3,
                  v12,
                  v19);
          CustomThemeId = v13;
          if ( v13 < 0 )
            break;
          v14 = (_DWORD *)v19[0];
          if ( v19[0] )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19[0] + 8LL))(v19[0]);
          if ( v14[72] == a2 )
          {
            *a4 = v12;
            (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v14 + 16LL))(v14);
            v17 = v19[0];
            if ( v19[0] )
            {
              v19[0] = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            }
            goto LABEL_19;
          }
          (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v14 + 16LL))(v14);
          v15 = v19[0];
          if ( v19[0] )
          {
            v19[0] = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          if ( (int)++v12 >= (int)v21 )
            goto LABEL_19;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F5,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v13);
        v18 = v19[0];
        if ( v19[0] )
        {
          v19[0] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        goto LABEL_4;
      }
    }
  }
LABEL_19:
  ReleaseSRWLockShared(&stru_18033CF60);
  v16 = (volatile signed __int64 *)*a3;
  if ( *a3 )
  {
    *a3 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v16);
  }
  return 0LL;
}
