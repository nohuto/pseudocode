/*
 * XREFs of ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z @ 0x1800DAFB8
 * Callers:
 *     ?SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800DB310 (-SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180052C68 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800DA5A4 (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800DC688 (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800DC868 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTimeZoneLogicSingleton::SetTimeZoneByDisplayName(_RTL_CRITICAL_SECTION *this, const WCHAR *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rcx
  CTimeZoneLogicSingleton *v4; // rcx
  int v5; // ebx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 i; // rbx
  CTimeZoneLogicSingleton *v9; // rcx
  _RTL_CRITICAL_SECTION *v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = this;
  EnterCriticalSection(&stru_180387058);
  v11 = &stru_180387058;
  v5 = CTimeZoneLogicSingleton::Initialize(v3);
  if ( v5 >= 0 )
  {
    v6 = 0LL;
    v7 = *((_QWORD *)&xmmword_180387030 + 1);
    for ( i = 0LL; i < v7; ++i )
    {
      if ( CompareStringOrdinal(a2, -1, *(LPCWCH *)(xmmword_180387030 + 8 * i), -1, 0) == 2 )
      {
        v6 = i;
        break;
      }
    }
    v5 = CTimeZoneLogicSingleton::_SetTimeZone(
           v4,
           (const unsigned __int16 *)(*(_QWORD *)(xmmword_180387030 + 8 * v6) + 256LL),
           word_180386F28);
    if ( v5 >= 0 )
    {
      CTimeZoneLogicSingleton::_UpdateTimeZone(v9);
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)g_TimeZoneLogicSingleton);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  return (unsigned int)v5;
}
