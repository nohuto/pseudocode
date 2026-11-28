/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDesktop@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800061A0
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDesktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001C7AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDesktop@@@details@wil@@.c)
 * Callees:
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180003160 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDesktop@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180008120 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDeskt.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x180018F90 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 */

// Hidden C++ exception states: #wind=1
signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceSecureDesktop>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2)
{
  volatile signed __int32 v4; // eax
  unsigned int v5; // esi
  signed __int32 i; // r8d
  signed __int32 v7; // edx
  unsigned __int16 v8; // ax
  signed __int32 v9; // eax
  void *v10; // r10
  unsigned __int64 v11; // r8
  rsize_t v12; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  int Source; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v17; // [rsp+28h] [rbp-20h]
  int v18; // [rsp+50h] [rbp+8h] BYREF
  __int64 v19; // [rsp+58h] [rbp+10h] BYREF

  v4 = *a1;
  *a2 = *a1;
  if ( (v4 & 6) == 6 )
    return a2;
  v5 = dword_18003EE3C;
  if ( dword_18003EE3C )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceSecureDesktop>::GetCurrentFeatureEnabledState(
      a1,
      &v19,
      &v18);
  }
  else
  {
    v5 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceSecureDesktop>::GetCurrentFeatureEnabledState(
      v14,
      &v19,
      &v18);
    if ( !v5 )
      v18 = 0;
  }
  for ( i = *a2; ; i = v9 )
  {
    *a2 = i;
    v7 = i;
    v8 = v19;
    if ( v18 && (i & 2) == 0 )
    {
      v7 = i ^ ((unsigned __int16)v19 ^ (unsigned __int16)i) & 0x9C1 | 2;
      *a2 = v7;
    }
    if ( (i & 4) == 0 )
    {
      v7 = (v8 ^ (unsigned __int16)v7) & 0x400 ^ v7 | 4;
      *a2 = v7;
    }
    v9 = _InterlockedCompareExchange(a1, v7, i);
    if ( i == v9 )
      break;
  }
  if ( (i & 4) == 0 && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( v5 && v5 == dword_18003EE3C )
    {
      Source = 0;
      v17 = a1;
      v10 = (void *)*((_QWORD *)&xmmword_18003EE70 + 1);
      v11 = xmmword_18003EE80;
      if ( (unsigned __int64)(*((_QWORD *)&xmmword_18003EE70 + 1) - xmmword_18003EE70 + 16) < (_QWORD)xmmword_18003EE80
                                                                                            - (_QWORD)xmmword_18003EE70 )
      {
LABEL_16:
        v12 = v11 - (_QWORD)v10;
        if ( (unsigned __int64)v10 >= v11 )
          v12 = 0LL;
        memcpy_s(v10, v12, &Source, 0x10uLL);
        *((_QWORD *)&xmmword_18003EE70 + 1) += 16LL;
        goto LABEL_19;
      }
      v15 = 16LL;
      if ( (unsigned __int64)(2 * (xmmword_18003EE80 - xmmword_18003EE70)) > 0x10 )
        v15 = 2 * (xmmword_18003EE80 - xmmword_18003EE70);
      if ( wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&xmmword_18003EE70, v15) )
      {
        v11 = xmmword_18003EE80;
        v10 = (void *)*((_QWORD *)&xmmword_18003EE70 + 1);
        goto LABEL_16;
      }
    }
    _InterlockedAnd(a1, 0xFFFFF7C1);
LABEL_19:
    ReleaseSRWLockExclusive(&SRWLock);
  }
  if ( (*a2 & 2) == 0 )
    *a2 ^= ((unsigned __int16)v19 ^ (unsigned __int16)*a2) & 0x9C1;
  return a2;
}
