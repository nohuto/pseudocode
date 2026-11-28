/*
 * XREFs of ?OnSingletonDeinit@CTimeZoneLogicSingleton@@MEAAXXZ @ 0x1800DA8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180069EBC (-Unregister@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@Dat.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@@@QEAAXXZ @ 0x1800DAB20 (-RemoveAll@-$CTSimpleArray@V-$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800DB534 (-UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     ?_ResetPrivilege@CTimeZoneLogicSingleton@@AEAA_NPEAU_TOKEN_PRIVILEGES@@K@Z @ 0x1800DC5E4 (-_ResetPrivilege@CTimeZoneLogicSingleton@@AEAA_NPEAU_TOKEN_PRIVILEGES@@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTimeZoneLogicSingleton::OnSingletonDeinit(CTimeZoneLogicSingleton *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  CTimeZoneLogicSingleton *v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 504);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 504));
  v4 = v2;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
    (__int64)SystemSettings::DataModel::g_WorkerWindowSingletonSta,
    (RTL_SRWLOCK *)(((unsigned __int64)this + 168) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  CTSimpleArray<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>>::RemoveAll((char *)this + 464);
  CTimeZoneLogicSingleton::_ResetPrivilege(v3, *((struct _TOKEN_PRIVILEGES **)this + 68), *((_DWORD *)this + 138));
  *((_QWORD *)this + 68) = 0LL;
  *((_BYTE *)this + 496) = 0;
  CTimeZoneLogicSingleton::UninitTimeZoneGlobals(this);
  *((_WORD *)this + 101) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
}
