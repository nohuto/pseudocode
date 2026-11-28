/*
 * XREFs of ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18008D960
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18007E6F0 (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180089FCC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x180091170 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 *     ?Activate@CLicensingPage@@SAJXZ @ 0x180094ED8 (-Activate@CLicensingPage@@SAJXZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802108CC (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CActivationTroubleshooter::Invoke(
        SystemSettings::DataModel::CActivationTroubleshooter *this,
        __int64 a2)
{
  int v4; // ebx
  HRESULT v5; // esi
  __int64 v6; // rcx
  LPVOID v7; // rcx
  int v8; // edi
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  wil::details::runtime_init_wrapper *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LPVOID ppv; // [rsp+70h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+78h] [rbp+20h]

  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v15 = &SystemSettings::DataModel::g_licensingDataLock;
  v4 = RoInitialize(1LL);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_22;
  if ( !SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v5 = -2147467259;
LABEL_22:
    CProviderUtils::LogError(v5, 0x1C22u);
    goto LABEL_23;
  }
  v6 = *((_QWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 26);
  if ( v6 && *(_BYTE *)(v6 + 4) )
  {
    ppv = 0LL;
    v5 = CoCreateInstance(&CLSID_TokenActivation, 0LL, 1u, &GUID_978d0509_97ae_4ee2_9e90_6844b213ab85, &ppv);
    if ( v5 < 0
      || (v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 56LL))(ppv, *((_QWORD *)this + 32)), v5 < 0) )
    {
      *((_BYTE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 1936) = 1;
    }
    v7 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      if ( *((_QWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 26) )
        v5 = CLicensingPage::Activate();
      else
        v5 = -2147418113;
    }
    v8 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 498);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    if ( v8 )
    {
      *((_BYTE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 1936) = 1;
      (*(void (__fastcall **)(SystemSettings::DataModel::CActivationTroubleshooter *, _QWORD))(*(_QWORD *)this + 168LL))(
        this,
        0LL);
      if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
                  a2,
                  (__int64)L"TroubleshootActivation") >= 0 )
      {
        v5 = 0;
      }
      else
      {
        v5 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAA,
          (__int64)"onecoreuap\\internal\\shell\\inc\\settingadminflowutilitiesthreshold.h",
          (const char *)0x80004005LL);
      }
    }
  }
  SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack(0LL, 0);
  if ( v5 < 0 )
    goto LABEL_22;
LABEL_23:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsEnabled", v9);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsApplicable", v10);
  *((_BYTE *)this + 248) = 1;
  if ( v4 >= 0 )
    RoUninitialize(v11);
  LeaveCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  return (unsigned int)v5;
}
