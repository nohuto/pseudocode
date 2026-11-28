/*
 * XREFs of ?DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x1801B2650
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004171C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18004D560 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ADE50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$Make@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801B1414 (--$Make@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@$$V@Det.c)
 *     ?PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801B45B4 (-PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@Syste.c)
 *     ?UpdateSelectedIndex@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAH@Z @ 0x1801B5FB0 (-UpdateSelectedIndex@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSetti.c)
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801C53C0 (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C559C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?WaitForCdsLoad@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAXXZ @ 0x1801C75F4 (-WaitForCdsLoad@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::DoGetValueAsyncWork(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *this)
{
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int Size; // eax
  unsigned int v4; // r8d
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v5; // rax
  int GlobalConfig; // eax
  _DWORD *i; // rcx
  char v8; // r15
  int j; // r14d
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v10; // rcx
  int v11; // ebx
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v12; // rbx
  HRESULT v13; // eax
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v14; // rcx
  char *v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rcx
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v18; // rax
  int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // r8d
  int v22; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v24; // [rsp+60h] [rbp+30h] BYREF
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v25; // [rsp+68h] [rbp+38h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    0x194u,
    "CDevicesRadialControllerGlobalToolList::DoGetValueAsyncWork Begin: this=0x%08x",
    (_DWORD)this);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::WaitForCdsLoad(Instance);
  LODWORD(v24) = 0;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *((_QWORD *)this + 26),
           &v24);
  if ( Size < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x198,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)Size);
  if ( !(_DWORD)v24 )
  {
    if ( *((_BYTE *)this + 272) )
    {
LABEL_11:
      v8 = 1;
    }
    else
    {
      v24 = 0LL;
      v5 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
      GlobalConfig = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfig(v5, &v24);
      if ( GlobalConfig < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          496LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)GlobalConfig,
          v22);
      for ( i = *(_DWORD **)v24; i != *((_DWORD **)v24 + 1); ++i )
      {
        if ( *i == 3 )
          goto LABEL_11;
      }
      v8 = 0;
    }
    for ( j = 0; j < 6; ++j )
    {
      v25 = 0LL;
      Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot,>((__int64 *)&v24);
      if ( v24 )
      {
        *((_DWORD *)v24 + 60) = j;
        *((_QWORD *)v24 + 32) = this;
        *((_BYTE *)v24 + 249) = v8;
        v12 = v24;
        WindowsDeleteString(*((HSTRING *)v24 + 34));
        *((_QWORD *)v12 + 34) = 0LL;
        v13 = WindowsDuplicateString(*((HSTRING *)this + 33), (HSTRING *)v12 + 34);
        v11 = v13;
        if ( v13 >= 0 )
        {
          SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::PopulateAvailableToolList(v24);
          v15 = (char *)v24 + 244;
          v16 = *((_QWORD *)v24 + 35);
          WindowsGetStringRawBuffer(*((HSTRING *)v24 + 34), 0LL);
          SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::UpdateSelectedIndex(
            v17,
            (unsigned int)j,
            v16,
            v15);
          v18 = v24;
          v24 = 0LL;
          v25 = v18;
          v11 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1FC,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
            (const char *)(unsigned int)v13);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x22F,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
            (const char *)(unsigned int)v11);
          v14 = v24;
          if ( v24 )
          {
            v24 = 0LL;
            (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x22A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)0x8007000ELL);
        v10 = v24;
        if ( v24 )
        {
          v24 = 0LL;
          (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *))(*(_QWORD *)v10 + 16LL))(v10);
        }
        v11 = -2147024882;
      }
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x19F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)v11);
      v19 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
              *((_QWORD *)this + 26),
              0,
              (__int64)v25,
              1);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A0,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)v19);
      v20 = (__int64)v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PreviewData", v21);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    0x1ACu,
    "CDevicesRadialControllerGlobalToolList::DoGetValueAsyncWork Complete: this=0x%08x",
    (_DWORD)this);
}
