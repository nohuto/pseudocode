/*
 * XREFs of ?PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?CreateInstance@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@SAJPEAVCDevicesRadialControllerGlobalToolList@23@HPEAPEAV123@_N@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateInstance@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@0HPEAPEAV123@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateIsLastTool@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::PopulateAvailableToolList(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *this)
{
  volatile signed __int64 **v2; // r15
  struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rbx
  unsigned int v7; // ebx
  __int64 i; // r14
  int v10; // edi
  HSTRING Reserved1; // rbx
  HSTRING_HEADER *v12; // rax
  int Instance; // eax
  struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *v14; // rcx
  struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *v15; // [rsp+20h] [rbp-50h] BYREF
  HSTRING_HEADER v16; // [rsp+28h] [rbp-48h] BYREF
  HSTRING_HEADER v17; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v2 = (volatile signed __int64 **)((char *)this + 280);
  if ( *((_QWORD *)this + 35) )
  {
    return 0LL;
  }
  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const wchar_t *)"na",
    702,
    "PopulateAvailableToolList");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v2);
  *v2 = 0LL;
  v3 = (struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *)operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v3;
  v6 = 0LL;
  if ( v3 )
  {
    v6 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>(
           (__int64)v3,
           v4,
           v5);
    v15 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v15);
  if ( v6 )
  {
    *v2 = (volatile signed __int64 *)v6;
    v7 = 0;
  }
  else
  {
    v7 = -2147024882;
  }
  if ( (v7 & 0x80000000) == 0 )
  {
    SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::UpdateIsLastTool(this);
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      if ( *((_DWORD *)&off_180318480 + 6 * i + 4) != 3 || *((_BYTE *)this + 249) )
      {
        v15 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        v10 = *((_DWORD *)&off_180318480 + 6 * i + 4);
        Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                               &v16,
                               (const WCHAR **)&off_180318480 + 3 * i + 1)[1].Reserved.Reserved1;
        v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (const WCHAR **)&off_180318480 + 3 * i);
        Instance = SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::CreateInstance(
                     (HSTRING)v12[1].Reserved.Reserved1,
                     Reserved1,
                     v10,
                     (HSTRING **)&v15);
        v7 = Instance;
        if ( Instance < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            714LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
            (const char *)(unsigned int)Instance);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          return v7;
        }
        if ( (!*((_BYTE *)this + 248) || *((_DWORD *)&off_180318480 + 6 * i + 4) != -1)
          && *((_DWORD *)&off_180318480 + 6 * i + 4) != 8 )
        {
          Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
            (__int64)*v2,
            0,
            (volatile signed __int32 *)v15,
            1);
        }
        if ( *((_DWORD *)&off_180318480 + 6 * i + 4) == -1 )
        {
          v14 = v15;
          if ( v15 )
          {
            (*(void (__fastcall **)(struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *))(*(_QWORD *)v15 + 8LL))(v15);
            v14 = v15;
          }
          *((_QWORD *)this + 33) = v14;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      }
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    703LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const char *)v7);
  return v7;
}
