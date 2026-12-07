/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenuSmallRoundedCorner@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenuSmallRoundedCorner@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenuSmallRoundedCorner@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenuSmallRoundedCorner>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2,
        __int64 a3,
        int *a4)
{
  volatile signed __int32 v6; // eax
  int v7; // edi
  signed __int32 i; // ecx
  signed __int32 v9; // edx
  signed __int32 v10; // eax
  int v12; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+28h] [rbp-20h] BYREF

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
        v7 = 1;
        goto LABEL_14;
      }
      ReleaseSRWLockExclusive(&stru_180826AA0);
    }
    v7 = 0;
  }
LABEL_14:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenuSmallRoundedCorner>::GetCurrentFeatureEnabledState(
    (__int64)a1,
    v13,
    (__int64)&v12,
    a4);
  for ( i = *a2; ; i = v10 )
  {
    *a2 = i;
    v9 = i;
    if ( v12 && (i & 2) == 0 )
    {
      v9 = i ^ (LODWORD(v13[0]) ^ i) & 0x9C1 | 2;
      *a2 = v9;
    }
    if ( (i & 4) == 0 )
    {
      v9 = (LOWORD(v13[0]) ^ (unsigned __int16)v9) & 0x400 ^ v9 | 4;
      *a2 = v9;
    }
    v10 = _InterlockedCompareExchange(a1, v9, i);
    if ( i == v10 )
    {
      break;
    }
  }
  if ( (i & 4) == 0 )
  {
    wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
      (__int64)&wil::details::g_enabledStateManager,
      a1,
      1,
      v7);
  }
  if ( (*(_BYTE *)a2 & 2) == 0 )
  {
    *a2 ^= (LODWORD(v13[0]) ^ *a2) & 0x9C1;
  }
  return a2;
}
