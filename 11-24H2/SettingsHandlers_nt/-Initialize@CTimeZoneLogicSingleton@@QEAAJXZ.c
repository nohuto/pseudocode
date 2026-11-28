/*
 * XREFs of ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x180134EE4
 * Callers:
 *     ?DoGetValueAsyncWork@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180133CA0 (-DoGetValueAsyncWork@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z @ 0x180135948 (-SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023AF0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800990FC (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800B217C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x180134E84 (-InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     EnumTimeZones @ 0x180275770 (EnumTimeZones.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTimeZoneLogicSingleton::Initialize(_RTL_CRITICAL_SECTION *this)
{
  int v1; // ebx
  _RTL_CRITICAL_SECTION *v2; // rcx
  unsigned __int64 v3; // r8
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = this;
  v1 = 0;
  EnterCriticalSection(&stru_1803F9958);
  v5 = &stru_1803F9958;
  if ( !(_BYTE)word_1803F9950 )
  {
    CTimeZoneLogicSingleton::InitTimeZoneGlobals(v2);
    LOBYTE(word_1803F9950) = 1;
    v1 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
           &xmmword_1803F9930,
           0x64uLL,
           v3);
    if ( v1 >= 0 )
      v1 = EnumTimeZones(CTimeZoneLogicSingleton::s_EnumCallBack, 0LL);
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      (char *)&SystemSettings::DataModel::g_WorkerWindowSingletonSta,
      (__int64)&qword_1803F9808);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  return (unsigned int)v1;
}
