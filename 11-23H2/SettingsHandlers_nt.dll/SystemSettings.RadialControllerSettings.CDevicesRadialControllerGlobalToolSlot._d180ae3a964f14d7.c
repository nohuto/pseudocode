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
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateIsLastTool@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::PopulateAvailableToolList(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *this)
{
  RTL_SRWLOCK *v2; // r14
  struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *v3; // rax
  __int64 v4; // rbx
  unsigned int v5; // ebx
  __int64 i; // r15
  int v8; // edi
  HSTRING Reserved1; // rbx
  HSTRING_HEADER *v10; // rax
  int Instance; // eax
  int v12; // eax
  struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *v13; // rcx
  struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *v14; // [rsp+20h] [rbp-50h] BYREF
  HSTRING_HEADER v15; // [rsp+28h] [rbp-48h] BYREF
  HSTRING_HEADER v16; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v2 = (RTL_SRWLOCK *)((char *)this + 280);
  if ( *((_QWORD *)this + 35) )
  {
    return 0LL;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    702,
    "PopulateAvailableToolList");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v2);
  v2->Ptr = 0LL;
  v3 = (struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *)operator new(176LL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v3;
  v4 = 0LL;
  if ( v3 )
  {
    v4 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>((__int64)v3);
    v14 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v14);
  if ( v4 )
  {
    v2->Ptr = (PVOID)v4;
    v5 = 0;
  }
  else
  {
    v5 = -2147024882;
  }
  if ( (v5 & 0x80000000) == 0 )
  {
    SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::UpdateIsLastTool(this);
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      if ( *((_DWORD *)&off_1802B3010 + 6 * i + 4) != 3 || *((_BYTE *)this + 249) )
      {
        v14 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        v8 = *((_DWORD *)&off_1802B3010 + 6 * i + 4);
        Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                               &v15,
                               (const WCHAR **)&off_1802B3010 + 3 * i + 1)[1].Reserved.Reserved1;
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const WCHAR **)&off_1802B3010 + 3 * i);
        Instance = SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::CreateInstance(
                     (HSTRING)v10[1].Reserved.Reserved1,
                     Reserved1,
                     v8,
                     (HSTRING **)&v14);
        v5 = Instance;
        if ( Instance < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            714LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
            (const char *)(unsigned int)Instance);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
          return v5;
        }
        v12 = *((_DWORD *)&off_1802B3010 + 6 * i + 4);
        if ( (!*((_BYTE *)this + 248) || v12 != -1) && v12 != 8 )
        {
          Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
            (__int64)v2->Ptr,
            0,
            (__int64)v14,
            1);
        }
        if ( *((_DWORD *)&off_1802B3010 + 6 * i + 4) == -1 )
        {
          v13 = v14;
          if ( v14 )
          {
            (*(void (__fastcall **)(struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *))(*(_QWORD *)v14 + 8LL))(v14);
            v13 = v14;
          }
          *((_QWORD *)this + 33) = v13;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      }
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    703LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const char *)v5);
  return v5;
}
