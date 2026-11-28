/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x18000F500
 * Callers:
 *     <none>
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x180003B94 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180010520 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180011490 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x180017354 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     ?wil_RtlStagingConfig_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHPEAH@Z @ 0x18001E338 (-wil_RtlStagingConfig_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHPEAH@Z.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x18001E704 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, _DWORD *a3, int *a4)
{
  unsigned int v5; // r14d
  unsigned int v6; // edi
  bool v7; // bp
  volatile __int32 *v8; // rbx
  FARPROC ProcAddress; // rax
  int v10; // eax
  int v11; // ecx
  unsigned int v13; // r15d
  bool v14; // si
  __int32 v15; // eax
  char v16; // al
  HMODULE NtDllModuleHandle; // rax
  int v18; // [rsp+30h] [rbp-78h] BYREF
  __int128 v19; // [rsp+38h] [rbp-70h] BYREF
  __int64 v20; // [rsp+48h] [rbp-60h]
  int v21; // [rsp+50h] [rbp-58h] BYREF
  volatile __int32 *v22; // [rsp+58h] [rbp-50h]
  _BYTE v23[8]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v24; // [rsp+68h] [rbp-40h] BYREF
  int v25; // [rsp+70h] [rbp-38h]

  v5 = (unsigned int)this;
  v6 = 0;
  v7 = (a2 & 0xFFFFFF7F) - 2 <= 1;
  v19 = 0LL;
  v20 = 0LL;
  v8 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  if ( (a2 & 0x80u) == 0 )
    v8 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  if ( (*v8 & 9) == 1 )
    goto LABEL_8;
  if ( (*v8 & 1) == 0 )
  {
    v13 = dword_18003BE0C;
    if ( !dword_18003BE0C )
      v13 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
    v18 = 0;
    *a3 = 1;
    v14 = (unsigned int)wil_RtlStagingConfig_QueryFeatureState((struct wil_FeatureState *)&v19, v5, v7, &v18) != 0;
    v15 = 3;
    if ( v18 )
      v15 = 11;
    v16 = _InterlockedExchange(v8, v15);
    if ( !v18 && (v16 & 2) == 0 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( !v13
        || v13 != dword_18003BE0C
        || (v21 = 0, v22 = v8, !wil::details_abi::heap_buffer::push_back((void **)&xmmword_18003BE40, &v21, 0x10uLL)) )
      {
        _InterlockedAnd(v8, 0xFFFFFDF8);
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    if ( v14 )
      v6 = v19;
    goto LABEL_8;
  }
  *a3 = 1;
  v24 = 0LL;
  v25 = 0;
  ProcAddress = (FARPROC)g_wil_details_pfnRtlQueryFeatureConfiguration;
  if ( !g_wil_details_pfnRtlQueryFeatureConfiguration )
  {
    NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
    ProcAddress = GetProcAddress(NtDllModuleHandle, "RtlQueryFeatureConfiguration");
    g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)ProcAddress;
    if ( !ProcAddress )
    {
LABEL_8:
      v11 = v20;
      goto LABEL_9;
    }
  }
  v10 = ((__int64 (__fastcall *)(_QWORD, bool, _BYTE *, __int64 *))ProcAddress)(v5, !v7, v23, &v24);
  if ( v10 )
  {
    if ( v10 != 279 )
      goto LABEL_8;
    v11 = (HIDWORD(v24) >> 7) & 1;
    v6 = v19;
  }
  else
  {
    v6 = (HIDWORD(v24) >> 4) & 3;
    HIDWORD(v20) = (HIDWORD(v24) >> 6) & 1;
    v11 = (HIDWORD(v24) >> 7) & 1;
  }
LABEL_9:
  if ( v11 )
    v6 |= 0x80u;
  if ( HIDWORD(v20) )
    v6 |= 0x40u;
  return v6;
}
