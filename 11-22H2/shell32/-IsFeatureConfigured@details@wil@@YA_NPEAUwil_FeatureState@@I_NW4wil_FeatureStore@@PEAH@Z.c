/*
 * XREFs of ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z @ 0x18024F578
 * Callers:
 *     ?WilApiImpl_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z @ 0x1802518B0 (-WilApiImpl_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z.c)
 * Callees:
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800AC95C (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     wil_QueryFeatureState @ 0x1800FBD84 (wil_QueryFeatureState.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x1800FBDA8 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall wil::details::IsFeatureConfigured(__int64 a1, __int64 a2, unsigned __int8 a3, __int64 a4, _DWORD *a5)
{
  int v5; // esi
  unsigned int v6; // r14d
  volatile __int32 *v8; // rdi
  int v10; // ebx
  bool v11; // si
  char v12; // r8
  _DWORD v13[14]; // [rsp+30h] [rbp-38h] BYREF

  v5 = a3;
  v6 = a2;
  v8 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  if ( (_DWORD)a4 )
    v8 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  if ( (*v8 & 2) != 0 )
    return (*v8 & 1) != 0 && (unsigned int)wil_QueryFeatureState(a1, a2, a3, a4, 0LL, a5) != 0;
  v10 = dword_180826AB4;
  if ( !dword_180826AB4 )
  {
    if ( !wil::details::g_enabledStateManager )
    {
LABEL_17:
      v10 = 0;
      goto LABEL_18;
    }
    AcquireSRWLockExclusive(&stru_180826AA0);
    if ( (_QWORD)xmmword_180826AB8 )
    {
      v10 = dword_180826AB4;
      ReleaseSRWLockExclusive(&stru_180826AA0);
      goto LABEL_18;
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
    if ( !(_QWORD)xmmword_180826AB8 )
    {
      ReleaseSRWLockExclusive(&stru_180826AA0);
      goto LABEL_17;
    }
    dword_180826AB4 = 1;
    ReleaseSRWLockExclusive(&stru_180826AA0);
    v10 = 1;
  }
LABEL_18:
  v13[0] = 0;
  *a5 = 1;
  v11 = (unsigned int)wil_RtlStagingConfig_QueryFeatureState(a1, v6, v5, v13) != 0;
  v12 = _InterlockedExchange(v8, (v13[0] != 0) + 6);
  if ( !v13[0] && (v12 & 4) == 0 )
    wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
      (__int64)&wil::details::g_enabledStateManager,
      v8,
      0,
      v10);
  return v11;
}
