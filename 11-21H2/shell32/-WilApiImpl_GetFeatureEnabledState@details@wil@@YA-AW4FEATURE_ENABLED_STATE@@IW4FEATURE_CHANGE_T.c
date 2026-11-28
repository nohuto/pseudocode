/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x1800CED90
 * Callers:
 *     <none>
 * Callees:
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180082268 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x18008A7E0 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800ECF30 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, _DWORD *a3, int *a4)
{
  unsigned int v4; // r15d
  int v5; // edi
  unsigned int v6; // r13d
  bool v8; // si
  volatile signed __int32 *v9; // rbx
  int v10; // r12d
  BOOL v11; // esi
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  int v14; // eax
  int v15; // ecx
  char v16; // cl
  FARPROC v17; // rax
  int v18; // eax
  int v19; // ecx
  HMODULE NtDllModuleHandle; // rax
  int v22; // [rsp+38h] [rbp-29h]
  __int64 v23; // [rsp+48h] [rbp-19h]
  __int64 v24; // [rsp+50h] [rbp-11h] BYREF
  int v25; // [rsp+58h] [rbp-9h]
  __int64 v26; // [rsp+60h] [rbp-1h] BYREF
  int v27; // [rsp+68h] [rbp+7h]
  _BYTE v28[8]; // [rsp+70h] [rbp+Fh] BYREF
  _BYTE v29[8]; // [rsp+78h] [rbp+17h] BYREF

  v4 = 0;
  v5 = 1;
  v6 = (unsigned int)this;
  v8 = (a2 & 0xFFFFFF7F) - 2 <= 1;
  v9 = (volatile signed __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v23 = 0LL;
  if ( (a2 & 0x80u) == 0 )
    v9 = (volatile signed __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v22 = 0;
  if ( (*v9 & 9) == 1 )
    goto LABEL_22;
  if ( (*v9 & 1) == 0 )
  {
    v10 = dword_180757A0C;
    if ( !dword_180757A0C )
      v10 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
    *a3 = 1;
    v11 = !v8;
    v24 = 0LL;
    v25 = 0;
    ProcAddress = (FARPROC)g_wil_details_pfnRtlQueryFeatureConfiguration;
    if ( g_wil_details_pfnRtlQueryFeatureConfiguration )
      goto LABEL_11;
    ModuleHandleW = g_wil_details_ntdllModuleHandle;
    if ( !g_wil_details_ntdllModuleHandle )
    {
      ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
      g_wil_details_ntdllModuleHandle = ModuleHandleW;
    }
    ProcAddress = GetProcAddress(ModuleHandleW, "RtlQueryFeatureConfiguration");
    g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)ProcAddress;
    if ( ProcAddress )
    {
LABEL_11:
      v14 = ((__int64 (__fastcall *)(_QWORD, BOOL, _BYTE *, __int64 *))ProcAddress)(v6, v11, v28, &v24);
      if ( v14 )
      {
        if ( v14 == 279 )
        {
          v15 = 1;
          LODWORD(v23) = (HIDWORD(v24) >> 7) & 1;
        }
        else
        {
          v15 = 0;
          if ( v14 == -2147483614 )
          {
            v5 = 0;
            goto LABEL_15;
          }
        }
      }
      else
      {
        v22 = (HIDWORD(v24) >> 4) & 3;
        HIDWORD(v23) = (HIDWORD(v24) >> 6) & 1;
        LODWORD(v23) = (HIDWORD(v24) >> 7) & 1;
        v15 = 1;
      }
    }
    else
    {
      v15 = 0;
    }
    if ( v15 )
    {
      v16 = 1;
      goto LABEL_16;
    }
LABEL_15:
    v16 = 0;
    if ( !v5 )
    {
      if ( (_InterlockedExchange(v9, 3) & 2) == 0 )
      {
        wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
          (__int64)&wil::details::g_enabledStateManager,
          v9,
          0,
          v10);
        v16 = 0;
      }
      goto LABEL_17;
    }
LABEL_16:
    _InterlockedExchange(v9, 11);
LABEL_17:
    if ( v16 )
      v4 = v22;
    goto LABEL_22;
  }
  v26 = 0LL;
  v27 = 0;
  v17 = (FARPROC)g_wil_details_pfnRtlQueryFeatureConfiguration;
  *a3 = 1;
  if ( !v17 )
  {
    NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
    v17 = GetProcAddress(NtDllModuleHandle, "RtlQueryFeatureConfiguration");
    g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)v17;
    if ( !v17 )
    {
LABEL_22:
      v19 = v23;
      goto LABEL_23;
    }
  }
  v18 = ((__int64 (__fastcall *)(_QWORD, bool, _BYTE *, __int64 *))v17)(v6, !v8, v29, &v26);
  if ( v18 )
  {
    if ( v18 != 279 )
      goto LABEL_22;
    v4 = 0;
    v19 = (HIDWORD(v26) >> 7) & 1;
  }
  else
  {
    v4 = (HIDWORD(v26) >> 4) & 3;
    HIDWORD(v23) = (HIDWORD(v26) >> 6) & 1;
    v19 = (HIDWORD(v26) >> 7) & 1;
  }
LABEL_23:
  if ( v19 )
    v4 |= 0x80u;
  if ( HIDWORD(v23) )
    v4 |= 0x40u;
  return v4;
}
