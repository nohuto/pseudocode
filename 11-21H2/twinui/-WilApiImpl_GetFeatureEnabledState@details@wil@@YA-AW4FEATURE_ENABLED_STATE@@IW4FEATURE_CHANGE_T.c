/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x180026000
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_RtlStagingConfig_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHPEAH@Z @ 0x180026200 (-wil_RtlStagingConfig_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHPEAH@Z.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x180026374 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x180047E3C (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18004AF00 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, _DWORD *a3, int *a4)
{
  unsigned int v4; // r12d
  volatile __int32 *v5; // rsi
  char v6; // cl
  unsigned int v7; // edx
  bool v9; // r15
  unsigned int v10; // ebx
  BOOL v11; // edi
  FARPROC ProcAddress; // rax
  int v13; // eax
  int v14; // ecx
  unsigned int v16; // edi
  bool v17; // r14
  char v18; // r8
  HMODULE NtDllModuleHandle; // rax
  int v20; // [rsp+30h] [rbp-40h] BYREF
  __int128 v21; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+48h] [rbp-28h]
  __int64 v23; // [rsp+50h] [rbp-20h] BYREF
  int v24; // [rsp+58h] [rbp-18h]

  v4 = (unsigned int)this;
  v5 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v6 = a2;
  v7 = a2 & 0xFFFFFF7F;
  v21 = 0LL;
  v9 = v7 - 2 <= 1;
  v22 = 0LL;
  v10 = 0;
  if ( v6 < 0 )
    v5 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  if ( (*v5 & 9) == 1 )
    goto LABEL_8;
  if ( (*v5 & 1) == 0 )
  {
    v16 = dword_18055016C;
    if ( !dword_18055016C )
      v16 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
    v20 = 0;
    *a3 = 1;
    v17 = (unsigned int)wil_RtlStagingConfig_QueryFeatureState((struct wil_FeatureState *)&v21, v4, v9, &v20) != 0;
    v18 = _InterlockedExchange(v5, v20 != 0 ? 11 : 3);
    if ( !v20 && (v18 & 2) == 0 )
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        &wil::details::g_enabledStateManager,
        v5,
        0LL,
        v16);
    if ( v17 )
      v10 = v21;
    goto LABEL_8;
  }
  v23 = 0LL;
  v11 = v7 - 2 > 1;
  v24 = 0;
  ProcAddress = (FARPROC)g_wil_details_pfnRtlQueryFeatureConfiguration;
  *a3 = 1;
  if ( !ProcAddress )
  {
    NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
    ProcAddress = GetProcAddress(NtDllModuleHandle, "RtlQueryFeatureConfiguration");
    g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)ProcAddress;
    if ( !ProcAddress )
    {
LABEL_8:
      v14 = v22;
      goto LABEL_9;
    }
  }
  v13 = ((__int64 (__fastcall *)(_QWORD, BOOL, int *, __int64 *))ProcAddress)(v4, v11, &v20, &v23);
  if ( v13 )
  {
    if ( v13 != 279 )
      goto LABEL_8;
    v10 = v21;
    v14 = (HIDWORD(v23) >> 7) & 1;
  }
  else
  {
    v10 = (HIDWORD(v23) >> 4) & 3;
    HIDWORD(v22) = (HIDWORD(v23) >> 6) & 1;
    v14 = (HIDWORD(v23) >> 7) & 1;
  }
LABEL_9:
  if ( v14 )
    v10 |= 0x80u;
  if ( HIDWORD(v22) )
    v10 |= 0x40u;
  return v10;
}
