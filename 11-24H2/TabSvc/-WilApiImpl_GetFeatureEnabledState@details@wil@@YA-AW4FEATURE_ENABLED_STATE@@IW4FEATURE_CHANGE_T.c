/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x1800111F0
 * Callers:
 *     <none>
 * Callees:
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x180015B00 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18001DF30 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180026ED0 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, _DWORD *a3, int *a4)
{
  unsigned int v5; // ebp
  __int64 v6; // r8
  unsigned int v7; // esi
  volatile __int32 *v8; // rdi
  unsigned int v9; // ebx
  bool v10; // si
  unsigned int v11; // eax
  unsigned int v12; // r15d
  char v13; // dl
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-28h]
  int v17; // [rsp+68h] [rbp+10h] BYREF

  v5 = (unsigned int)this;
  if ( (a2 & 0xFFFFFF7F) - 2 <= 1 )
  {
    v7 = 1;
    v6 = 1LL;
  }
  else
  {
    v6 = 0LL;
    v7 = 0;
  }
  v8 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v9 = 0;
  v16 = 0LL;
  if ( (a2 & 0x80) != 0 )
    v8 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v15 = 0LL;
  if ( (*v8 & 2) != 0 )
  {
    if ( (*v8 & 1) == 0 )
      goto LABEL_14;
    *a3 = 1;
    v10 = (unsigned int)wil_RtlStagingConfig_QueryFeatureState(&v15, (unsigned int)this, v6, 0LL) != 0;
  }
  else
  {
    v11 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(this);
    v17 = 0;
    *a3 = 1;
    v12 = v11;
    v10 = (unsigned int)wil_RtlStagingConfig_QueryFeatureState(&v15, v5, v7, &v17) != 0;
    v13 = _InterlockedExchange(v8, (v17 != 0) + 6);
    if ( !v17 && (v13 & 4) == 0 )
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        &wil::details::g_enabledStateManager,
        v8,
        0LL,
        v12);
  }
  if ( v10 )
    v9 = v15;
LABEL_14:
  if ( (_DWORD)v16 )
    v9 |= 0x80u;
  if ( HIDWORD(v16) )
    v9 |= 0x40u;
  return v9;
}
