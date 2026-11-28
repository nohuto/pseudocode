/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x140008D40
 * Callers:
 *     <none>
 * Callees:
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x140007B80 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?wil_RtlStagingConfig_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHPEAH@Z @ 0x1400307D8 (-wil_RtlStagingConfig_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHPEAH@Z.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x140030920 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x14003659C (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, _DWORD *a3, int *a4)
{
  unsigned int v4; // ebp
  unsigned int v5; // edi
  unsigned int v6; // r12d
  bool v8; // si
  volatile __int32 *v9; // rbx
  FARPROC ProcAddress; // rax
  int v11; // eax
  int v12; // ecx
  int v14; // r15d
  __int32 v15; // eax
  char v16; // al
  HMODULE NtDllModuleHandle; // rax
  int v18; // [rsp+30h] [rbp-68h] BYREF
  __int128 v19; // [rsp+38h] [rbp-60h] BYREF
  __int64 v20; // [rsp+48h] [rbp-50h]
  _BYTE v21[8]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v22; // [rsp+58h] [rbp-40h] BYREF
  int v23; // [rsp+60h] [rbp-38h]

  v4 = 0;
  v5 = 1;
  v6 = (unsigned int)this;
  v8 = (a2 & 0xFFFFFF7F) - 2 <= 1;
  v9 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v20 = 0LL;
  if ( (a2 & 0x80u) == 0 )
    v9 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v19 = 0LL;
  if ( (*v9 & 9) == 1 )
    goto LABEL_10;
  if ( (*v9 & 1) == 0 )
  {
    v14 = dword_1400CB57C;
    if ( !dword_1400CB57C )
      v14 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
    v18 = 0;
    *a3 = 1;
    if ( !(unsigned int)wil_RtlStagingConfig_QueryFeatureState((struct wil_FeatureState *)&v19, v6, v8, &v18) )
      LOBYTE(v5) = 0;
    v15 = 3;
    if ( v18 )
      v15 = 11;
    v16 = _InterlockedExchange(v9, v15);
    if ( !v18 && (v16 & 2) == 0 )
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (__int64)&wil::details::g_enabledStateManager,
        v9,
        0,
        v14);
    if ( (_BYTE)v5 )
      v4 = v19;
    goto LABEL_10;
  }
  *a3 = 1;
  if ( (a2 & 0xFFFFFF7F) - 2 <= 1 )
    v5 = 0;
  v22 = 0LL;
  v23 = 0;
  ProcAddress = (FARPROC)g_wil_details_pfnRtlQueryFeatureConfiguration;
  if ( !g_wil_details_pfnRtlQueryFeatureConfiguration )
  {
    NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
    ProcAddress = GetProcAddress(NtDllModuleHandle, "RtlQueryFeatureConfiguration");
    g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)ProcAddress;
    if ( !ProcAddress )
    {
LABEL_10:
      v12 = v20;
      goto LABEL_11;
    }
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _BYTE *, __int64 *))ProcAddress)(v6, v5, v21, &v22);
  if ( v11 )
  {
    if ( v11 != 279 )
      goto LABEL_10;
    v4 = v19;
    v12 = (HIDWORD(v22) >> 7) & 1;
  }
  else
  {
    v4 = (HIDWORD(v22) >> 4) & 3;
    HIDWORD(v20) = (HIDWORD(v22) >> 6) & 1;
    v12 = (HIDWORD(v22) >> 7) & 1;
  }
LABEL_11:
  if ( v12 )
    v4 |= 0x80u;
  if ( HIDWORD(v20) )
    v4 |= 0x40u;
  return v4;
}
