/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x18000F640
 * Callers:
 *     <none>
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x1800042A8 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     wil_QueryFeatureState @ 0x180012440 (wil_QueryFeatureState.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x180012464 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x180018F90 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, _DWORD *a3, int *a4)
{
  unsigned int v5; // r15d
  unsigned int v6; // ebx
  int v7; // r8d
  unsigned int v8; // ebp
  volatile __int32 *v9; // rdi
  bool v10; // zf
  unsigned int v11; // esi
  bool v12; // bp
  char v13; // al
  int v15; // [rsp+30h] [rbp-48h] BYREF
  volatile __int32 *v16; // [rsp+38h] [rbp-40h]
  __int128 v17; // [rsp+40h] [rbp-38h] BYREF
  __int64 v18; // [rsp+50h] [rbp-28h]
  int v19; // [rsp+88h] [rbp+10h] BYREF

  v5 = (unsigned int)this;
  v6 = 0;
  if ( (a2 & 0xFFFFFF7F) - 2 <= 1 )
  {
    v8 = 1;
    v7 = 1;
  }
  else
  {
    v7 = 0;
    v8 = 0;
  }
  v17 = 0LL;
  v18 = 0LL;
  v9 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  if ( (a2 & 0x80) != 0 )
    v9 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  if ( (*v9 & 2) != 0 )
  {
    if ( (*v9 & 1) == 0 )
      goto LABEL_22;
    v10 = (unsigned int)wil_QueryFeatureState(
                          (unsigned int)&v17,
                          (_DWORD)this,
                          v7,
                          (unsigned __int8)a2 & 0x80,
                          0LL,
                          (__int64)a3) == 0;
  }
  else
  {
    v11 = dword_18003EE3C;
    if ( !dword_18003EE3C )
      v11 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
    v19 = 0;
    *a3 = 1;
    v12 = (unsigned int)wil_RtlStagingConfig_QueryFeatureState(&v17, v5, v8, &v19) != 0;
    v13 = _InterlockedExchange(v9, (v19 != 0) + 6);
    if ( !v19 && (v13 & 4) == 0 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( !v11
        || v11 != dword_18003EE3C
        || (v15 = 0, v16 = v9, !wil::details_abi::heap_buffer::push_back((void **)&xmmword_18003EE70, &v15, 0x10uLL)) )
      {
        _InterlockedAnd(v9, 0xFFFFF7C1);
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    v10 = !v12;
  }
  if ( !v10 )
    v6 = v17;
LABEL_22:
  if ( (_DWORD)v18 )
    v6 |= 0x80u;
  if ( HIDWORD(v18) )
    v6 |= 0x40u;
  return v6;
}
