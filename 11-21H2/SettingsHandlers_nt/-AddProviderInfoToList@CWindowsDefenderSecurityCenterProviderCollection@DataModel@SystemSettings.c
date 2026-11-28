/*
 * XREFs of ?AddProviderInfoToList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@AEAAJW4PillarHealth@@K@Z @ 0x1801A0E7C
 * Callers:
 *     ?GetPillarStatusAndUpdateList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@AEAAJPEAUIDashboard@@K@Z @ 0x1801A1868 (-GetPillarStatusAndUpdateList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemS.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004171C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?CreateInstance@PCSystemShieldProviderItem@DataModel@SystemSettings@@SAJW4PillarHealth@@PEBG111PEAPEAV123@@Z @ 0x1801A14C0 (-CreateInstance@PCSystemShieldProviderItem@DataModel@SystemSettings@@SAJW4PillarHealth@@PEBG111P.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::AddProviderInfoToList(
        __int64 a1,
        unsigned int a2,
        int a3)
{
  const wchar_t *v5; // rdx
  const wchar_t *v6; // r8
  void *v7; // r9
  const wchar_t *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  __int64 (__fastcall ***v19)(_QWORD, _QWORD, _QWORD); // rcx
  int v20; // eax
  __int64 v21; // rcx
  __int64 (__fastcall ***v22)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v23; // rcx
  __int64 (__fastcall ***v24)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v27; // [rsp+68h] [rbp+28h] BYREF

  switch ( a3 )
  {
    case 2048:
      v5 = L"SystemSettings_Handler_WindowsSecurity_ThreatProtectionHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_ThreatProtectionInfo";
      v7 = &unk_1802CACA4;
      v8 = (const wchar_t *)L"windowsdefender://threat";
      break;
    case 4:
      v5 = L"SystemSettings_Handler_WindowsSecurity_NetworkProtectionHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_NetworkProtectionInfo";
      v7 = &unk_1802CB26C;
      v8 = L"windowsdefender://network";
      break;
    case 16:
      v5 = L"SystemSettings_Handler_WindowsSecurity_AppBrowserControlHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_AppBrowserControlInfo";
      v7 = &unk_1802CB3A4;
      v8 = L"windowsdefender://appbrowser";
      break;
    case 8:
      v5 = L"SystemSettings_Handler_WindowsSecurity_HealthAdvisorHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_HealthAdvisorInfo";
      v7 = &unk_1802CAFE4;
      v8 = L"windowsdefender://perfhealth";
      break;
    case 32:
      v5 = L"SystemSettings_Handler_WindowsSecurity_AccountProtectionHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_AccountProtectionInfo";
      v7 = &unk_1802CB124;
      v8 = L"windowsdefender://account";
      break;
    case 64:
      v5 = L"SystemSettings_Handler_WindowsSecurity_DeviceSecurityHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_DeviceSecurityInfo";
      v7 = &unk_1802CB51C;
      v8 = L"windowsdefender://hardware";
      break;
    case 100:
      v5 = L"SystemSettings_Handler_WindowsSecurity_FamilyOptionsHeader";
      v6 = L"SystemSettings_Handler_WindowsSecurity_FamilyOptionsInfo";
      v7 = &unk_1802CB64C;
      v8 = L"windowsdefender://family";
      break;
    default:
      return 0LL;
  }
  v25 = 0LL;
  v27 = 0LL;
  v9 = SystemSettings::DataModel::PCSystemShieldProviderItem::CreateInstance(a2, v5, v6, v7, v8, &v25);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
      (const char *)(unsigned int)v9);
    v11 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
    if ( v25 )
    {
      v25 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v12)[2])(v12);
    }
    return v10;
  }
  v14 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
  v15 = **v25;
  v16 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = v15(v14, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &v27);
  v10 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
      (const char *)(unsigned int)v17);
    v18 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v19 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
    if ( v25 )
    {
      v25 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v19)[2])(v19);
    }
    return v10;
  }
  v20 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
          *(_QWORD *)(a1 + 208),
          0,
          v27,
          1);
  v10 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
      (const char *)(unsigned int)v20);
    v21 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v22 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
    if ( v25 )
    {
      v25 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v22)[2])(v22);
    }
    return v10;
  }
  v23 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  v24 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
  if ( v25 )
  {
    v25 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v24)[2])(v24);
  }
  return 0LL;
}
