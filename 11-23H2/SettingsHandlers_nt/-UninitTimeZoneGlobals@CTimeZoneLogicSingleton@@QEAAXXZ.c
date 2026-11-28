/*
 * XREFs of ?UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800DB534
 * Callers:
 *     ?OnSingletonDeinit@CTimeZoneLogicSingleton@@MEAAXXZ @ 0x1800DA8A0 (-OnSingletonDeinit@CTimeZoneLogicSingleton@@MEAAXXZ.c)
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800DC348 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall CTimeZoneLogicSingleton::UninitTimeZoneGlobals(CTimeZoneLogicSingleton *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 504);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 504));
  v3 = v1;
  if ( *((_BYTE *)this + 497) && !*((_BYTE *)this + 496) )
  {
    *((_BYTE *)this + 497) = 0;
    if ( tzapi_globals )
    {
      RegCloseKey(tzapi_globals);
      tzapi_globals = 0LL;
    }
    if ( phkResult )
    {
      RegCloseKey(phkResult);
      phkResult = 0LL;
    }
    DeleteCriticalSection(&stru_180395E20);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
}
