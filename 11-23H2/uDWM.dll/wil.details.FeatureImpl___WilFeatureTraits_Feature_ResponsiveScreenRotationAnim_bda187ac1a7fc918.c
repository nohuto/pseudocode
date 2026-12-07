/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ResponsiveScreenRotationAnimation@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ResponsiveScreenRotationAnimation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ResponsiveScreenRotationAnimation@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 */

// Hidden C++ exception states: #wind=1
signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResponsiveScreenRotationAnimation>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2,
        __int64 a3,
        int *a4)
{
  volatile signed __int32 v6; // eax
  int v8; // esi
  int v9; // eax
  signed __int32 v10; // edx
  signed __int32 v11; // ecx
  signed __int32 v12; // eax
  int v13; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v14; // [rsp+28h] [rbp-10h]
  int v15; // [rsp+40h] [rbp+8h] BYREF
  __int64 v16; // [rsp+48h] [rbp+10h] BYREF

  v6 = *a1;
  *a2 = *a1;
  if ( (v6 & 6) != 6 )
  {
    v8 = dword_1801485FC;
    if ( !dword_1801485FC )
    {
      v8 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((RTL_SRWLOCK *)&wil::details::g_enabledStateManager);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResponsiveScreenRotationAnimation>::GetCurrentFeatureEnabledState(
      (__int64)a1,
      &v16,
      (__int64)&v15,
      a4);
    v9 = v8 != 0 ? v15 : 0;
    v15 = v9;
    v10 = *a2;
    while ( 1 )
    {
      *a2 = v10;
      v11 = v10;
      if ( v9 && (v10 & 2) == 0 )
      {
        v11 = v10 ^ ((unsigned __int16)v16 ^ (unsigned __int16)v10) & 0x9C1 | 2;
        *a2 = v11;
      }
      if ( (v10 & 4) == 0 )
      {
        v11 = ((unsigned __int16)v16 ^ (unsigned __int16)v11) & 0x400 ^ v11 | 4;
        *a2 = v11;
      }
      v12 = _InterlockedCompareExchange(a1, v11, v10);
      if ( v10 == v12 )
      {
        break;
      }
      v10 = v12;
      v9 = v15;
    }
    if ( (v10 & 4) == 0 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( !v8
        || v8 != dword_1801485FC
        || (v13 = 0, v14 = a1, !wil::details_abi::heap_buffer::push_back((void **)&xmmword_180148630, &v13, 0x10uLL)) )
      {
        _InterlockedAnd(a1, 0xFFFFF7C1);
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    if ( (*(_BYTE *)a2 & 2) == 0 )
    {
      *a2 ^= ((unsigned __int16)v16 ^ (unsigned __int16)*a2) & 0x9C1;
    }
  }
  return a2;
}
