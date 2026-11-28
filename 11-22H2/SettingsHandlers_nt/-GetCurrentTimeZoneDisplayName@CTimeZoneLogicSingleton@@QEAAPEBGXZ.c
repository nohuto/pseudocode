/*
 * XREFs of ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x1800D990C
 * Callers:
 *     ?GetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800DA250 (-GetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800DC868 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
const WCHAR *__fastcall CTimeZoneLogicSingleton::GetCurrentTimeZoneDisplayName(_RTL_CRITICAL_SECTION *this)
{
  const WCHAR *v1; // rbx
  unsigned __int64 v2; // rdi
  _RTL_CRITICAL_SECTION *v3; // rcx
  unsigned __int64 v4; // rsi
  unsigned __int64 i; // rbx
  _RTL_CRITICAL_SECTION *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = this;
  v1 = &pszDefault;
  v2 = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)((unsigned __int64)&stru_180387058 & -(__int64)TryEnterCriticalSection(&stru_180387058));
  v7 = v3;
  if ( v3 && *((_QWORD *)&xmmword_180387030 + 1) )
  {
    CTimeZoneLogicSingleton::_UpdateTimeZone((CTimeZoneLogicSingleton *)v3);
    v4 = *((_QWORD *)&xmmword_180387030 + 1);
    for ( i = 0LL; i < v4; ++i )
    {
      if ( CompareStringW(0x7Fu, 0, (PCNZWCH)(*(_QWORD *)(xmmword_180387030 + 8 * i) + 256LL), -1, &word_180386F2A, -1) == 2 )
      {
        v2 = i;
        break;
      }
    }
    v1 = *(const WCHAR **)(xmmword_180387030 + 8 * v2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  return v1;
}
