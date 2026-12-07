/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDesktop@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDesktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDesktop@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 */

// Hidden C++ exception states: #wind=1
signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceSecureDesktop>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2,
        __int64 a3,
        int *a4)
{
  volatile signed __int32 v6; // eax
  int v7; // esi
  signed __int32 i; // r8d
  signed __int32 v9; // edx
  unsigned __int16 v10; // ax
  signed __int32 v11; // eax
  void *v12; // r10
  unsigned __int64 v13; // r8
  rsize_t v14; // rdx
  __int64 v16; // rcx
  int *v17; // r9
  unsigned __int64 v18; // rdx
  int Source; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v20; // [rsp+28h] [rbp-20h]
  int v21; // [rsp+50h] [rbp+8h] BYREF
  __int64 v22; // [rsp+58h] [rbp+10h] BYREF

  v6 = *a1;
  *a2 = *a1;
  if ( (v6 & 6) == 6 )
  {
    return a2;
  }
  v7 = dword_18003EE3C;
  if ( dword_18003EE3C )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceSecureDesktop>::GetCurrentFeatureEnabledState(
      (__int64)a1,
      &v22,
      (__int64)&v21,
      a4);
  }
  else
  {
    v7 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((RTL_SRWLOCK *)&wil::details::g_enabledStateManager);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceSecureDesktop>::GetCurrentFeatureEnabledState(
      v16,
      &v22,
      (__int64)&v21,
      v17);
    if ( !v7 )
    {
      v21 = 0;
    }
  }
  for ( i = *a2; ; i = v11 )
  {
    *a2 = i;
    v9 = i;
    v10 = v22;
    if ( v21 && (i & 2) == 0 )
    {
      v9 = i ^ ((unsigned __int16)v22 ^ (unsigned __int16)i) & 0x9C1 | 2;
      *a2 = v9;
    }
    if ( (i & 4) == 0 )
    {
      v9 = (v10 ^ (unsigned __int16)v9) & 0x400 ^ v9 | 4;
      *a2 = v9;
    }
    v11 = _InterlockedCompareExchange(a1, v9, i);
    if ( i == v11 )
    {
      break;
    }
  }
  if ( (i & 4) == 0 && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( v7 && v7 == dword_18003EE3C )
    {
      Source = 0;
      v20 = a1;
      v12 = (void *)*(&xmmword_18003EE70 + 1);
      v13 = xmmword_18003EE80;
      if ( (unsigned __int64)(*(&xmmword_18003EE70 + 1) - xmmword_18003EE70 + 16LL) < (_QWORD)xmmword_18003EE80
                                                                                    - xmmword_18003EE70 )
      {
LABEL_16:
        v14 = v13 - (_QWORD)v12;
        if ( (unsigned __int64)v12 >= v13 )
        {
          v14 = 0LL;
        }
        memcpy_s(v12, v14, &Source, 0x10uLL);
        *(&xmmword_18003EE70 + 1) += 16LL;
        goto LABEL_19;
      }
      v18 = 16LL;
      if ( (unsigned __int64)(2 * (xmmword_18003EE80 - xmmword_18003EE70)) > 0x10 )
      {
        v18 = 2 * (xmmword_18003EE80 - xmmword_18003EE70);
      }
      if ( wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&xmmword_18003EE70, v18) )
      {
        v13 = xmmword_18003EE80;
        v12 = (void *)*(&xmmword_18003EE70 + 1);
        goto LABEL_16;
      }
    }
    _InterlockedAnd(a1, 0xFFFFF7C1);
LABEL_19:
    ReleaseSRWLockExclusive(&SRWLock);
  }
  if ( (*a2 & 2) == 0 )
  {
    *a2 ^= ((unsigned __int16)v22 ^ (unsigned __int16)*a2) & 0x9C1;
  }
  return a2;
}
