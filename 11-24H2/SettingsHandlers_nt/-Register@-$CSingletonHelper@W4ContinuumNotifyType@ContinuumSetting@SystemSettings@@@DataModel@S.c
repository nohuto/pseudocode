/*
 * XREFs of ?Register@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18022EBAC
 * Callers:
 *     ??$Make@VDisableTextWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisableTextWarning@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18022B650 (--$Make@VDisableTextWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$Make@VLaunchConnectApp@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchConnectApp@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18022B908 (--$Make@VLaunchConnectApp@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??$Make@VUndeterminedWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VUndeterminedWarning@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18022BA84 (--$Make@VUndeterminedWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 *     ??$Make@VWDIWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWDIWarning@ContinuumSetting@SystemSettings@@@12@XZ @ 0x18022BB78 (--$Make@VWDIWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VW.c)
 *     ??0ConsentMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x18022BFE8 (--0ConsentMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0DiscoveryMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x18022C0B0 (--0DiscoveryMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0InstallConnectFOD@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x18022C178 (--0InstallConnectFOD@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0PinMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x18022C250 (--0PinMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0PowerMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x18022C320 (--0PowerMode@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023AF0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046654 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ??$emplace@AEBQEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@@std@@_N@1@AEBQEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x180055614 (--$emplace@AEBQEAVCCallback@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@Da.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x18005981C (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x18006DD0C (-_Initialization@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::Register(
        __int64 a1,
        __int64 a2)
{
  char *v2; // rdi
  char v3; // r14
  _RTL_CRITICAL_SECTION *v4; // rbx
  volatile signed __int32 *v5; // r15
  HANDLE EventW; // rbx
  const char *v7; // r9
  char *v8; // [rsp+30h] [rbp-58h]
  volatile signed __int32 *v10; // [rsp+38h] [rbp-50h]
  _RTL_CRITICAL_SECTION *v12; // [rsp+40h] [rbp-48h] BYREF
  char v13[64]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  char v15; // [rsp+90h] [rbp+8h]
  __int64 v17; // [rsp+98h] [rbp+10h] BYREF
  DWORD dwindex; // [rsp+A0h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+A8h] [rbp+20h] BYREF

  v17 = a2;
  v2 = (char *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  v8 = (char *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  v3 = 0;
  v15 = 0;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton + 112);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton + 112));
  v19 = v4;
  v5 = (volatile signed __int32 *)(v2 + 152);
  v10 = (volatile signed __int32 *)(v2 + 152);
  _InterlockedIncrement((volatile signed __int32 *)v2 + 38);
  if ( v2[208] && *((_QWORD *)v2 + 25) )
  {
    dwindex = 0;
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)v2 + 25, &dwindex);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    3u);
  if ( !v2[106] && !v2[104] )
  {
    if ( (v2[104] = 1, !*((_DWORD *)v2 + 2))
      || (EventW = (HANDLE)*((_QWORD *)v2 + 2)) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CAutoHandle<void *>::~CAutoHandle<void *>((void **)v2 + 2),
          (*((_QWORD *)v2 + 2) = EventW) == 0LL)
      || (*((_DWORD *)v2 + 56) = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             v2,
             4u,
             0LL)) )
    {
      v3 = 1;
      v15 = 1;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    3u);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v19);
  EnterCriticalSection((LPCRITICAL_SECTION)v2 + 4);
  v12 = (_RTL_CRITICAL_SECTION *)(v2 + 160);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    3u);
  try
  {
    std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>,0>>::emplace<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback * const &>(
      (__int64)(v2 + 40),
      (__int64)v13,
      &v17);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x488,
      (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
      v7);
    v2 = v8;
    v3 = v15;
    v5 = v10;
  }
  _InterlockedDecrement(v5);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    3u);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)v2);
}
