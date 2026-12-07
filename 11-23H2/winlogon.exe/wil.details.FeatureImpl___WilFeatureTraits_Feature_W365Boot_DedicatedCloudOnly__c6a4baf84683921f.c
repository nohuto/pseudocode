/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAA_NXZ
 * Callees:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2,
        __int64 a3,
        int *a4)
{
  volatile signed __int32 v4; // eax
  int v7; // ebx
  signed __int32 i; // edx
  bool v9; // zf
  signed __int32 v10; // ecx
  signed __int32 v11; // eax
  void *v12; // r10
  unsigned __int64 v13; // rdx
  __int64 v14; // r8
  unsigned __int64 v16; // rdx
  int Source; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v18; // [rsp+28h] [rbp-20h]
  int v19; // [rsp+50h] [rbp+8h] BYREF
  __int64 v20; // [rsp+58h] [rbp+10h] BYREF

  v4 = *a1;
  *a2 = *a1;
  if ( (v4 & 6) == 6 )
  {
    return a2;
  }
  v7 = dword_1400E36F4;
  if ( !dword_1400E36F4 )
  {
    if ( wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( (_QWORD)xmmword_1400E36F8 )
      {
        v7 = dword_1400E36F4;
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
        v7 = 1;
        dword_1400E36F4 = 1;
        goto LABEL_24;
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    v7 = 0;
  }
LABEL_3:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetCurrentFeatureEnabledState(
    (__int64)a1,
    &v20,
    (__int64)&v19,
    a4);
  for ( i = *a2; ; i = v11 )
  {
    v9 = v19 == 0;
    v10 = i;
    *a2 = i;
    if ( !v9 && (i & 2) == 0 )
    {
      v10 = i ^ (v20 ^ i) & 0x9C1 | 2;
      *a2 = v10;
    }
    if ( (i & 4) == 0 )
    {
      v10 = ((unsigned __int16)v20 ^ (unsigned __int16)v10) & 0x400 ^ v10 | 4;
      *a2 = v10;
    }
    v11 = _InterlockedCompareExchange(a1, v10, i);
    if ( i == v11 )
    {
      break;
    }
  }
  if ( (i & 4) != 0 || !wil::details::g_enabledStateManager )
  {
    goto LABEL_17;
  }
  AcquireSRWLockExclusive(&SRWLock);
  if ( !v7 || v7 != dword_1400E36F4 )
  {
    goto LABEL_37;
  }
  v12 = (void *)*(&xmmword_1400E3728 + 1);
  v13 = xmmword_1400E3738;
  v14 = xmmword_1400E3738 - xmmword_1400E3728;
  Source = 3;
  v18 = a1;
  if ( (unsigned __int64)(*(&xmmword_1400E3728 + 1) - xmmword_1400E3728 + 16LL) >= (_QWORD)xmmword_1400E3738
                                                                                 - xmmword_1400E3728 )
  {
    v16 = 16LL;
    if ( (unsigned __int64)(2 * v14) > 0x10 )
    {
      v16 = 2 * v14;
    }
    if ( wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&xmmword_1400E3728, v16) )
    {
      v13 = xmmword_1400E3738;
      v12 = (void *)*(&xmmword_1400E3728 + 1);
      goto LABEL_15;
    }
LABEL_37:
    _InterlockedAnd(a1, 0xFFFFFFFB);
    goto LABEL_16;
  }
LABEL_15:
  memcpy_s(v12, (v13 - (_QWORD)v12) & -(__int64)((unsigned __int64)v12 < v13), &Source, 0x10uLL);
  *(&xmmword_1400E3728 + 1) += 16LL;
LABEL_16:
  ReleaseSRWLockExclusive(&SRWLock);
LABEL_17:
  if ( (*(_BYTE *)a2 & 2) == 0 )
  {
    *a2 ^= (v20 ^ *a2) & 0x9C1;
  }
  return a2;
}
