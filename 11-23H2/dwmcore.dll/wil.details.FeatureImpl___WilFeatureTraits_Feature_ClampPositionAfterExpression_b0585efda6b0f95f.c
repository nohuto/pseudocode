/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ClampPositionAfterExpressionProcessing@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ClampPositionAfterExpressionProcessing@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ClampPositionAfterExpressionProcessing@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ClampPositionAfterExpressionProcessing>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2,
        __int64 a3,
        int *a4)
{
  volatile signed __int32 v4; // eax
  int v7; // esi
  signed __int32 v8; // edx
  int v9; // eax
  signed __int32 v10; // ecx
  signed __int32 v11; // eax
  int v13; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v14; // [rsp+28h] [rbp-10h]
  int i; // [rsp+40h] [rbp+8h] BYREF
  __int64 v16; // [rsp+48h] [rbp+10h] BYREF

  v4 = *a1;
  *a2 = *a1;
  if ( (v4 & 6) != 6 )
  {
    v7 = dword_1803E5E0C;
    if ( !dword_1803E5E0C )
    {
      v7 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((RTL_SRWLOCK *)&wil::details::g_enabledStateManager);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ClampPositionAfterExpressionProcessing>::GetCurrentFeatureEnabledState(
      (__int64)a1,
      &v16,
      (__int64)&i,
      a4);
    v8 = *a2;
    v9 = v7 != 0 ? i : 0;
    for ( i = v9; ; v9 = i )
    {
      *a2 = v8;
      v10 = v8;
      if ( v9 && (v8 & 2) == 0 )
      {
        v10 = v8 ^ ((unsigned __int16)v16 ^ (unsigned __int16)v8) & 0x9C1 | 2;
        *a2 = v10;
      }
      if ( (v8 & 4) == 0 )
      {
        v10 = ((unsigned __int16)v16 ^ (unsigned __int16)v10) & 0x400 ^ v10 | 4;
        *a2 = v10;
      }
      v11 = _InterlockedCompareExchange(a1, v10, v8);
      if ( v8 == v11 )
      {
        break;
      }
      v8 = v11;
    }
    if ( (v8 & 4) == 0 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&stru_1803E5DF8);
      if ( !v7
        || v7 != dword_1803E5E0C
        || (v13 = 0, v14 = a1, !wil::details_abi::heap_buffer::push_back((void **)&xmmword_1803E5E40, &v13, 0x10uLL)) )
      {
        _InterlockedAnd(a1, 0xFFFFF7C1);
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
