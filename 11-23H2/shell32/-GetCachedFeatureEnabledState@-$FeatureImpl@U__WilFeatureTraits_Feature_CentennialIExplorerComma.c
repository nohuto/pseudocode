/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180072688
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180073440 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011DD1C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@.c)
 * Callees:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180072780 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerComm.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800945BC (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2)
{
  volatile signed __int32 v4; // eax
  unsigned int v6; // ebx
  int v7; // r8d
  signed __int32 v8; // edx
  signed __int32 v9; // ecx
  signed __int32 v10; // eax
  int v11; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+28h] [rbp-30h] BYREF

  v4 = *a1;
  *a2 = *a1;
  if ( (v4 & 6) == 6 )
    return a2;
  v6 = dword_180826AB4;
  if ( !dword_180826AB4 )
  {
    if ( wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&stru_180826AA0);
      if ( (_QWORD)xmmword_180826AB8 )
      {
        v6 = dword_180826AB4;
LABEL_20:
        ReleaseSRWLockExclusive(&stru_180826AA0);
        goto LABEL_4;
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
        v6 = 1;
        dword_180826AB4 = 1;
        goto LABEL_20;
      }
      ReleaseSRWLockExclusive(&stru_180826AA0);
    }
    v6 = 0;
  }
LABEL_4:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCurrentFeatureEnabledState(
    a1,
    &v11,
    &v12);
  v7 = v6 != 0 ? v12 : 0;
  v12 = v7;
  v8 = *a2;
  while ( 1 )
  {
    *a2 = v8;
    v9 = v8;
    if ( v7 && (v8 & 2) == 0 )
    {
      v9 = v8 ^ (v11 ^ v8) & 0x9C1 | 2;
      *a2 = v9;
    }
    if ( (v8 & 4) == 0 )
    {
      v9 = ((unsigned __int16)v11 ^ (unsigned __int16)v9) & 0x400 ^ v9 | 4;
      *a2 = v9;
    }
    v10 = _InterlockedCompareExchange(a1, v9, v8);
    if ( v8 == v10 )
      break;
    v8 = v10;
    v7 = v12;
  }
  if ( (v8 & 4) == 0 )
    wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
      &wil::details::g_enabledStateManager,
      a1,
      0LL,
      v6);
  if ( (*(_BYTE *)a2 & 2) == 0 )
    *a2 ^= (v11 ^ *a2) & 0x9C1;
  return a2;
}
