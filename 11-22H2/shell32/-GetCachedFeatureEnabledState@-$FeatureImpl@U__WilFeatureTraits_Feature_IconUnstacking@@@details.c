/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_IconUnstacking@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800DA840
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IconUnstacking@@@details@wil@@QEAA_NXZ @ 0x1800DA804 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_IconUnstacking@@@details@wil@@QEA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_IconUnstacking@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800DA9DC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_IconUnstacking@@@details@wil@@QEAAX_NW4Re.c)
 * Callees:
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800AC95C (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_IconUnstacking@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800DA908 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_IconUnstacking@@@detail.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_IconUnstacking>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2)
{
  volatile signed __int32 v4; // eax
  int v5; // ebx
  int v6; // r8d
  signed __int32 v7; // edx
  signed __int32 v8; // ecx
  signed __int32 v10; // eax
  int v11; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+28h] [rbp-30h] BYREF

  v4 = *a1;
  *a2 = *a1;
  if ( (v4 & 6) == 6 )
    return a2;
  v5 = dword_180826AB4;
  if ( !dword_180826AB4 )
  {
    if ( wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&stru_180826AA0);
      if ( (_QWORD)xmmword_180826AB8 )
      {
        v5 = dword_180826AB4;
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
        v5 = 1;
        dword_180826AB4 = 1;
        goto LABEL_14;
      }
      ReleaseSRWLockExclusive(&stru_180826AA0);
    }
    v5 = 0;
  }
LABEL_3:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_IconUnstacking>::GetCurrentFeatureEnabledState(a1, &v11, &v12);
  v6 = v5 != 0 ? v12 : 0;
  v12 = v6;
  v7 = *a2;
  while ( 1 )
  {
    *a2 = v7;
    v8 = v7;
    if ( v6 && (v7 & 2) == 0 )
    {
      v8 = v7 ^ (v11 ^ v7) & 0x9C1 | 2;
      *a2 = v8;
    }
    if ( (v7 & 4) == 0 )
    {
      v8 = ((unsigned __int16)v11 ^ (unsigned __int16)v8) & 0x400 ^ v8 | 4;
      *a2 = v8;
    }
    v10 = _InterlockedCompareExchange(a1, v8, v7);
    if ( v7 == v10 )
      break;
    v7 = v10;
    v6 = v12;
  }
  if ( (v7 & 4) == 0 )
    wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
      (__int64)&wil::details::g_enabledStateManager,
      a1,
      0,
      v5);
  if ( (*(_BYTE *)a2 & 2) == 0 )
    *a2 ^= (v11 ^ *a2) & 0x9C1;
  return a2;
}
