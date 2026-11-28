/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x180092750
 * Callers:
 *     <none>
 * Callees:
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800AC95C (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     wil_QueryFeatureState @ 0x1800FBD84 (wil_QueryFeatureState.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x1800FBDA8 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, _DWORD *a3, int *a4)
{
  unsigned int v5; // r14d
  int v6; // r8d
  unsigned int v7; // ebp
  unsigned int v8; // ebx
  volatile __int32 *v9; // rsi
  bool v10; // zf
  unsigned int v11; // edi
  bool v12; // bp
  char v13; // r8
  int v15; // [rsp+30h] [rbp-48h] BYREF
  __int128 v16; // [rsp+38h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h]

  v5 = (unsigned int)this;
  if ( (a2 & 0xFFFFFF7F) - 2 <= 1 )
  {
    v6 = 1;
    v7 = 1;
  }
  else
  {
    v6 = 0;
    v7 = 0;
  }
  v16 = 0LL;
  v17 = 0LL;
  v8 = 0;
  v9 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  if ( (a2 & 0x80) != 0 )
    v9 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  if ( (*v9 & 2) == 0 )
  {
    v11 = dword_180826AB4;
    if ( dword_180826AB4 )
      goto LABEL_20;
    if ( wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&stru_180826AA0);
      if ( (_QWORD)xmmword_180826AB8 )
      {
        v11 = dword_180826AB4;
        ReleaseSRWLockExclusive(&stru_180826AA0);
        goto LABEL_20;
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
        v11 = 1;
LABEL_20:
        v15 = 0;
        *a3 = 1;
        v12 = (unsigned int)wil_RtlStagingConfig_QueryFeatureState(&v16, v5, v7, &v15) != 0;
        v13 = _InterlockedExchange(v9, (v15 != 0) + 6);
        if ( !v15 && (v13 & 4) == 0 )
          wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
            &wil::details::g_enabledStateManager,
            v9,
            0LL,
            v11);
        v10 = !v12;
        goto LABEL_24;
      }
      ReleaseSRWLockExclusive(&stru_180826AA0);
    }
    v11 = 0;
    goto LABEL_20;
  }
  if ( (*v9 & 1) == 0 )
    goto LABEL_26;
  v10 = (unsigned int)wil_QueryFeatureState((unsigned int)&v16, (_DWORD)this, v6, (_DWORD)a4, 0LL, (__int64)a3) == 0;
LABEL_24:
  if ( !v10 )
    v8 = v16;
LABEL_26:
  if ( (_DWORD)v17 )
    v8 |= 0x80u;
  if ( HIDWORD(v17) )
    v8 |= 0x40u;
  return v8;
}
