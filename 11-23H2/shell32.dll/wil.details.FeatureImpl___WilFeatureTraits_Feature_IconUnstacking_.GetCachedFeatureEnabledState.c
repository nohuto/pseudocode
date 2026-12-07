/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_IconUnstacking@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IconUnstacking@@@details@wil@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_IconUnstacking@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_IconUnstacking@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_IconUnstacking>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2,
        __int64 a3,
        int *a4)
{
  volatile signed __int32 v6; // eax
  int v7; // ebx
  int v8; // r8d
  signed __int32 v9; // edx
  signed __int32 v10; // ecx
  signed __int32 v12; // eax
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  int v14; // [rsp+28h] [rbp-30h] BYREF

  v6 = *a1;
  *a2 = *a1;
  if ( (v6 & 6) == 6 )
  {
    return a2;
  }
  v7 = dword_180826AB4;
  if ( !dword_180826AB4 )
  {
    if ( wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&stru_180826AA0);
      if ( (_QWORD)xmmword_180826AB8 )
      {
        v7 = dword_180826AB4;
LABEL_14:
        ReleaseSRWLockExclusive(&stru_180826AA0);
        goto LABEL_3;
      }
      *(_QWORD *)&xmmword_180826AB8 = 0LL;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification )
      {
        g_wil_details_internalSubscribeFeatureStateChangeNotification(
          &xmmword_180826AB8,
          _lambda_fee8cea507d2413a58be13acfb66740a_::_lambda_invoker_cdecl_,
          &wil::details::g_enabledStateManager);
      }
      else if ( g_wil_details_apiSubscribeFeatureStateChangeNotification )
      {
        g_wil_details_apiSubscribeFeatureStateChangeNotification(
          &xmmword_180826AB8,
          _lambda_fee8cea507d2413a58be13acfb66740a_::_lambda_invoker_cdecl_,
          &wil::details::g_enabledStateManager);
      }
      if ( (_QWORD)xmmword_180826AB8 )
      {
        v7 = 1;
        dword_180826AB4 = 1;
        goto LABEL_14;
      }
      ReleaseSRWLockExclusive(&stru_180826AA0);
    }
    v7 = 0;
  }
LABEL_3:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_IconUnstacking>::GetCurrentFeatureEnabledState(
    (__int64)a1,
    &v13,
    (__int64)&v14,
    a4);
  v8 = v7 != 0 ? v14 : 0;
  v14 = v8;
  v9 = *a2;
  while ( 1 )
  {
    *a2 = v9;
    v10 = v9;
    if ( v8 && (v9 & 2) == 0 )
    {
      v10 = v9 ^ (v13 ^ v9) & 0x9C1 | 2;
      *a2 = v10;
    }
    if ( (v9 & 4) == 0 )
    {
      v10 = ((unsigned __int16)v13 ^ (unsigned __int16)v10) & 0x400 ^ v10 | 4;
      *a2 = v10;
    }
    v12 = _InterlockedCompareExchange(a1, v10, v9);
    if ( v9 == v12 )
    {
      break;
    }
    v9 = v12;
    v8 = v14;
  }
  if ( (v9 & 4) == 0 )
  {
    wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
      (__int64)&wil::details::g_enabledStateManager,
      a1,
      0,
      v7);
  }
  if ( (*(_BYTE *)a2 & 2) == 0 )
  {
    *a2 ^= (v13 ^ *a2) & 0x9C1;
  }
  return a2;
}
