/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     wil_QueryFeatureState
 *     wil_RtlStagingConfig_QueryFeatureState
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, _DWORD *a3, int *a4)
{
  unsigned int v5; // r15d
  int v6; // r8d
  int v7; // ebp
  volatile __int32 *v8; // rsi
  unsigned int v9; // ebx
  bool v10; // zf
  int v11; // edi
  bool v12; // bp
  char v13; // al
  __int64 v15; // [rsp+20h] [rbp-48h]
  __int128 v16; // [rsp+30h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-28h]
  int v18; // [rsp+78h] [rbp+10h] BYREF

  v5 = (unsigned int)this;
  if ( (a2 & 0xFFFFFF7F) - 2 <= 1 )
  {
    v7 = 1;
    v6 = 1;
  }
  else
  {
    v6 = 0;
    v7 = 0;
  }
  v8 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v9 = 0;
  v17 = 0LL;
  if ( (a2 & 0x80) != 0 )
  {
    v8 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  }
  v16 = 0LL;
  if ( (*v8 & 2) != 0 )
  {
    if ( (*v8 & 1) == 0 )
    {
      goto LABEL_17;
    }
    v10 = (unsigned int)wil_QueryFeatureState(
                          (__int64)&v16,
                          (unsigned int)this,
                          v6,
                          (unsigned __int8)a2 & 0x80,
                          0LL,
                          a3) == 0;
  }
  else
  {
    v11 = dword_18054B024;
    if ( !dword_18054B024 )
    {
      v11 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((RTL_SRWLOCK *)&wil::details::g_enabledStateManager);
    }
    v18 = 0;
    *a3 = 1;
    v12 = (unsigned int)wil_RtlStagingConfig_QueryFeatureState((__int64)&v16, v5, v7, &v18, v15) != 0;
    v13 = _InterlockedExchange(v8, (v18 != 0) + 6);
    if ( !v18 && (v13 & 4) == 0 )
    {
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (__int64)&wil::details::g_enabledStateManager,
        v8,
        0,
        v11);
    }
    v10 = !v12;
  }
  if ( !v10 )
  {
    v9 = v16;
  }
LABEL_17:
  if ( (_DWORD)v17 )
  {
    v9 |= 0x80u;
  }
  if ( HIDWORD(v17) )
  {
    v9 |= 0x40u;
  }
  return v9;
}
