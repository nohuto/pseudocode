/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14002FB18
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAA_NXZ @ 0x14002F990 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@det.c)
 * Callees:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x140030110 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloud.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x140033760 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2)
{
  volatile signed __int32 v2; // eax
  int v5; // ebx
  signed __int32 i; // edx
  bool v7; // zf
  signed __int32 v8; // ecx
  signed __int32 v9; // eax
  void *v10; // r10
  unsigned __int64 v11; // rdx
  __int64 v12; // r8
  unsigned __int64 v14; // rdx
  int Source; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v16; // [rsp+28h] [rbp-20h]
  int v17; // [rsp+50h] [rbp+8h] BYREF
  int v18; // [rsp+58h] [rbp+10h] BYREF

  v2 = *a1;
  *a2 = *a1;
  if ( (v2 & 6) == 6 )
    return a2;
  v5 = dword_1400E36F4;
  if ( !dword_1400E36F4 )
  {
    if ( wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( (_QWORD)xmmword_1400E36F8 )
      {
        v5 = dword_1400E36F4;
LABEL_24:
        ReleaseSRWLockExclusive(&SRWLock);
        goto LABEL_3;
      }
      *(_QWORD *)&xmmword_1400E36F8 = 0LL;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification )
      {
        g_wil_details_internalSubscribeFeatureStateChangeNotification(
          &xmmword_1400E36F8,
          _lambda_fee8cea507d2413a58be13acfb66740a_::_lambda_invoker_cdecl_,
          &wil::details::g_enabledStateManager);
      }
      else if ( g_wil_details_apiSubscribeFeatureStateChangeNotification )
      {
        g_wil_details_apiSubscribeFeatureStateChangeNotification(
          &xmmword_1400E36F8,
          _lambda_fee8cea507d2413a58be13acfb66740a_::_lambda_invoker_cdecl_,
          &wil::details::g_enabledStateManager);
      }
      if ( (_QWORD)xmmword_1400E36F8 )
      {
        v5 = 1;
        dword_1400E36F4 = 1;
        goto LABEL_24;
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    v5 = 0;
  }
LABEL_3:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetCurrentFeatureEnabledState(
    a1,
    &v18,
    &v17);
  for ( i = *a2; ; i = v9 )
  {
    v7 = v17 == 0;
    v8 = i;
    *a2 = i;
    if ( !v7 && (i & 2) == 0 )
    {
      v8 = i ^ (v18 ^ i) & 0x9C1 | 2;
      *a2 = v8;
    }
    if ( (i & 4) == 0 )
    {
      v8 = ((unsigned __int16)v18 ^ (unsigned __int16)v8) & 0x400 ^ v8 | 4;
      *a2 = v8;
    }
    v9 = _InterlockedCompareExchange(a1, v8, i);
    if ( i == v9 )
      break;
  }
  if ( (i & 4) != 0 || !wil::details::g_enabledStateManager )
    goto LABEL_17;
  AcquireSRWLockExclusive(&SRWLock);
  if ( !v5 || v5 != dword_1400E36F4 )
    goto LABEL_37;
  v10 = (void *)*((_QWORD *)&xmmword_1400E3728 + 1);
  v11 = xmmword_1400E3738;
  v12 = xmmword_1400E3738 - xmmword_1400E3728;
  Source = 3;
  v16 = a1;
  if ( (unsigned __int64)(*((_QWORD *)&xmmword_1400E3728 + 1) - xmmword_1400E3728 + 16) >= (_QWORD)xmmword_1400E3738
                                                                                         - (_QWORD)xmmword_1400E3728 )
  {
    v14 = 16LL;
    if ( (unsigned __int64)(2 * v12) > 0x10 )
      v14 = 2 * v12;
    if ( wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&xmmword_1400E3728, v14) )
    {
      v11 = xmmword_1400E3738;
      v10 = (void *)*((_QWORD *)&xmmword_1400E3728 + 1);
      goto LABEL_15;
    }
LABEL_37:
    _InterlockedAnd(a1, 0xFFFFFFFB);
    goto LABEL_16;
  }
LABEL_15:
  memcpy_s(v10, (v11 - (_QWORD)v10) & -(__int64)((unsigned __int64)v10 < v11), &Source, 0x10uLL);
  *((_QWORD *)&xmmword_1400E3728 + 1) += 16LL;
LABEL_16:
  ReleaseSRWLockExclusive(&SRWLock);
LABEL_17:
  if ( (*(_BYTE *)a2 & 2) == 0 )
    *a2 ^= (v18 ^ *a2) & 0x9C1;
  return a2;
}
