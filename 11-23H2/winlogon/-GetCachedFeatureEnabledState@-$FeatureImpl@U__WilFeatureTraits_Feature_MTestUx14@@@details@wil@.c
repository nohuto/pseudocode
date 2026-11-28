/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MTestUx14@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14002F004
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MTestUx14@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140034BE8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MTestUx14@@@details@wil@@QEAAX_NW4Reporti.c)
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x140001FD0 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MTestUx14@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x14002F118 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_MTestUx14@@@details@wil.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_MTestUx14>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2)
{
  volatile signed __int32 v2; // eax
  int v5; // ebx
  signed __int32 i; // edx
  bool v7; // zf
  signed __int32 v8; // ecx
  signed __int32 v10; // eax
  int v11; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v12; // [rsp+28h] [rbp-20h]
  int v13; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+58h] [rbp+10h] BYREF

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
LABEL_21:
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
        goto LABEL_21;
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    v5 = 0;
  }
LABEL_3:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MTestUx14>::GetCurrentFeatureEnabledState(a1, &v14, &v13);
  for ( i = *a2; ; i = v10 )
  {
    v7 = v13 == 0;
    v8 = i;
    *a2 = i;
    if ( !v7 && (i & 2) == 0 )
    {
      v8 = i ^ (v14 ^ i) & 0x9C1 | 2;
      *a2 = v8;
    }
    if ( (i & 4) == 0 )
    {
      v8 = ((unsigned __int16)v14 ^ (unsigned __int16)v8) & 0x400 ^ v8 | 4;
      *a2 = v8;
    }
    v10 = _InterlockedCompareExchange(a1, v8, i);
    if ( i == v10 )
      break;
  }
  if ( (i & 4) == 0 && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( !v5
      || v5 != dword_1400E36F4
      || (v11 = 3,
          v12 = a1,
          !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&xmmword_1400E3728, &v11, 0x10uLL)) )
    {
      _InterlockedAnd(a1, 0xFFFFFFFB);
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
  if ( (*(_BYTE *)a2 & 2) == 0 )
    *a2 ^= (v14 ^ *a2) & 0x9C1;
  return a2;
}
