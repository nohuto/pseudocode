/*
 * XREFs of ?GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@AEBV01@@Z
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 *     ?CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@HAEBURadialControllerTool@Input@Data@Windows@@PEAPEAV123@@Z
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z
 *     ?InternalRelease@?$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollection::GetSettingsCollection(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollection *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 *v4; // rbx
  WCHAR *StringRawBuffer; // rax
  struct Windows::Data::Input::RadialControllerTool **v6; // rax
  unsigned int v7; // esi
  const struct Windows::Data::Input::RadialControllerTool *v8; // rdi
  struct Windows::Data::Input::RadialControllerTool *v9; // r15
  int v10; // eax
  __int64 v11; // rdx
  struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *v13; // [rsp+20h] [rbp-50h] BYREF
  struct Windows::Data::Input::RadialControllerTool *v14[3]; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v15[32]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
    && (v2 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 26)),
        v3 = v2,
        v2 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      43LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollection.cpp",
      (const char *)(unsigned int)v2);
  }
  else
  {
    v4 = (__int64 *)((char *)SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance() + 184);
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
    std::wstring::wstring((__int64)v15, StringRawBuffer);
    v6 = (struct Windows::Data::Input::RadialControllerTool **)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                                                                 v4 + 13,
                                                                 (__int64)v15);
    std::vector<Windows::Data::Input::RadialControllerTool>::vector<Windows::Data::Input::RadialControllerTool>(v14, v6);
    std::wstring::_Tidy_deallocate((__int64)v15);
    v7 = 0;
    v8 = v14[0];
    v9 = v14[1];
    while ( 1 )
    {
      if ( v8 == v9 )
      {
        goto LABEL_15;
      }
      if ( v7 >= 0x10 )
      {
        break;
      }
      v13 = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)&v13);
      v10 = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CreateInstance(
              *((HSTRING *)this + 33),
              v7,
              v8,
              &v13);
      v3 = v10;
      if ( v10 < 0 )
      {
        v11 = 59LL;
        goto LABEL_13;
      }
      v10 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
              *((_QWORD *)this + 26),
              0,
              ((unsigned __int64)v13 + 32) & -(__int64)(v13 != 0LL),
              1);
      v3 = v10;
      if ( v10 < 0 )
      {
        v11 = 60LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v11,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollection.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)&v13);
        goto LABEL_16;
      }
      ++v7;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)&v13);
      v8 = (const struct Windows::Data::Input::RadialControllerTool *)((char *)v8 + 144);
    }
    InputDial::InputDialTraceProvider::Info(
      "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollection.cpp",
      "na",
      54,
      "Exceeded maximum number of custom tools per app");
LABEL_15:
    v3 = 0;
LABEL_16:
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)v14);
  }
  return v3;
}
