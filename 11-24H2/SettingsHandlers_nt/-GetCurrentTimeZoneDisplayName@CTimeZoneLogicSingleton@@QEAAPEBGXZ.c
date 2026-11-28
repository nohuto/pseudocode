/*
 * XREFs of ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x1801342DC
 * Callers:
 *     ?GetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180134BE0 (-GetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023AF0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x180137030 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
const WCHAR *__fastcall CTimeZoneLogicSingleton::GetCurrentTimeZoneDisplayName(_RTL_CRITICAL_SECTION *this)
{
  const WCHAR *v1; // rbx
  _RTL_CRITICAL_SECTION *v2; // rcx
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rsi
  unsigned __int64 i; // rbx
  _RTL_CRITICAL_SECTION *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = this;
  v1 = &LocaleName;
  v2 = (_RTL_CRITICAL_SECTION *)((unsigned __int64)&stru_1803F9958 & -(__int64)TryEnterCriticalSection(&stru_1803F9958));
  v7 = v2;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(&xmmword_1803F9930 + 1) )
    {
      CTimeZoneLogicSingleton::_UpdateTimeZone((CTimeZoneLogicSingleton *)v2);
      v4 = (unsigned __int64)*(&xmmword_1803F9930 + 1);
      for ( i = 0LL; i < v4; ++i )
      {
        if ( CompareStringW(0x7Fu, 0, (PCNZWCH)(*((_QWORD *)xmmword_1803F9930 + i) + 256LL), -1, &word_1803F982A, -1) == 2 )
        {
          v3 = i;
          break;
        }
      }
      v1 = (const WCHAR *)*((_QWORD *)xmmword_1803F9930 + v3);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  return v1;
}
