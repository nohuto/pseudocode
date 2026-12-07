/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_VTest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_VTest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_VTest>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2,
        __int64 a3,
        int *a4)
{
  volatile signed __int32 v4; // eax
  int v8; // esi
  signed __int32 i; // edx
  bool v10; // zf
  signed __int32 v11; // ecx
  signed __int32 v12; // eax
  int v13; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v14; // [rsp+28h] [rbp-10h]
  int v15; // [rsp+40h] [rbp+8h] BYREF
  __int64 v16; // [rsp+48h] [rbp+10h] BYREF

  v4 = *a1;
  *a2 = *a1;
  if ( (v4 & 6) != 6 )
  {
    v8 = dword_1803E5E0C;
    if ( !dword_1803E5E0C )
    {
      v8 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((RTL_SRWLOCK *)&wil::details::g_enabledStateManager);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_VTest>::GetCurrentFeatureEnabledState(
      (__int64)a1,
      &v16,
      (__int64)&v15,
      a4);
    for ( i = *a2; ; i = v12 )
    {
      v10 = v15 == 0;
      v11 = i;
      *a2 = i;
      if ( !v10 && (i & 2) == 0 )
      {
        v11 = i ^ ((unsigned __int16)v16 ^ (unsigned __int16)i) & 0x9C1 | 2;
        *a2 = v11;
      }
      if ( (i & 4) == 0 )
      {
        v11 = ((unsigned __int16)v16 ^ (unsigned __int16)v11) & 0x400 ^ v11 | 4;
        *a2 = v11;
      }
      v12 = _InterlockedCompareExchange(a1, v11, i);
      if ( i == v12 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&stru_1803E5DF8);
      if ( !v8
        || v8 != dword_1803E5E0C
        || (v13 = 3, v14 = a1, !wil::details_abi::heap_buffer::push_back((void **)&xmmword_1803E5E40, &v13, 0x10uLL)) )
      {
        _InterlockedAnd(a1, 0xFFFFFFFB);
      }
      ReleaseSRWLockExclusive(&stru_1803E5DF8);
    }
    if ( (*(_BYTE *)a2 & 2) == 0 )
    {
      *a2 ^= ((unsigned __int16)v16 ^ (unsigned __int16)*a2) & 0x9C1;
    }
  }
  return a2;
}
