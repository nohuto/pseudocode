/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenuSmallRoundedCorner@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1806AC024
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenuSmallRoundedCorner@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1806AC64C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenuSmallRoundedCorner@@@details@w.c)
 * Callees:
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800945BC (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenuSmallRoundedCorner@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1806AC390 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenuSmallRounded.c)
 */

// Hidden C++ exception states: #wind=4
signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenuSmallRoundedCorner>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2)
{
  volatile signed __int32 v4; // eax
  int v5; // edi
  signed __int32 i; // ecx
  signed __int32 v7; // edx
  signed __int32 v8; // eax
  int v10; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v11[8]; // [rsp+28h] [rbp-20h] BYREF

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
        ReleaseSRWLockExclusive(&stru_180826AA0);
        goto LABEL_14;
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
        dword_180826AB4 = 1;
        ReleaseSRWLockExclusive(&stru_180826AA0);
        v5 = 1;
        goto LABEL_14;
      }
      ReleaseSRWLockExclusive(&stru_180826AA0);
    }
    v5 = 0;
  }
LABEL_14:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenuSmallRoundedCorner>::GetCurrentFeatureEnabledState(
    a1,
    v11,
    &v10);
  for ( i = *a2; ; i = v8 )
  {
    *a2 = i;
    v7 = i;
    if ( v10 && (i & 2) == 0 )
    {
      v7 = i ^ (v11[0] ^ i) & 0x9C1 | 2;
      *a2 = v7;
    }
    if ( (i & 4) == 0 )
    {
      v7 = (LOWORD(v11[0]) ^ (unsigned __int16)v7) & 0x400 ^ v7 | 4;
      *a2 = v7;
    }
    v8 = _InterlockedCompareExchange(a1, v7, i);
    if ( i == v8 )
      break;
  }
  if ( (i & 4) == 0 )
    wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
      (__int64)&wil::details::g_enabledStateManager,
      a1,
      1,
      v5);
  if ( (*(_BYTE *)a2 & 2) == 0 )
    *a2 ^= (v11[0] ^ *a2) & 0x9C1;
  return a2;
}
