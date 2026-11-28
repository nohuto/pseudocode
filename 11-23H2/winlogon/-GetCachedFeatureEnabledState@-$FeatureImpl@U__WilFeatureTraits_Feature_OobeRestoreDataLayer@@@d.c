/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeRestoreDataLayer@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1400A0978
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeRestoreDataLayer@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1400A2DCC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeRestoreDataLayer@@@details@wil@@QEAAX.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeRestoreDataLayer@@@details@wil@@QEAA_NXZ @ 0x1400A4844 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeRestoreDataLayer@@@details@wi.c)
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x140001FD0 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeRestoreDataLayer@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1400A0B8C (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeRestoreDataLayer@@@.c)
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeRestoreDataLayer>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2)
{
  volatile signed __int32 v2; // eax
  int v5; // ebx
  signed __int32 v6; // edx
  int v7; // r8d
  signed __int32 v8; // ecx
  signed __int32 v9; // eax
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
LABEL_6:
        ReleaseSRWLockExclusive(&SRWLock);
        goto LABEL_15;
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
        goto LABEL_6;
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    v5 = 0;
  }
LABEL_15:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeRestoreDataLayer>::GetCurrentFeatureEnabledState(
    a1,
    &v14,
    &v13);
  v6 = *a2;
  v7 = v5 != 0 ? v13 : 0;
  v13 = v7;
  while ( 1 )
  {
    *a2 = v6;
    v8 = v6;
    if ( v7 && (v6 & 2) == 0 )
    {
      v8 = v6 ^ (v14 ^ v6) & 0x9C1 | 2;
      *a2 = v8;
    }
    if ( (v6 & 4) == 0 )
    {
      v8 = ((unsigned __int16)v14 ^ (unsigned __int16)v8) & 0x400 ^ v8 | 4;
      *a2 = v8;
    }
    v9 = _InterlockedCompareExchange(a1, v8, v6);
    if ( v6 == v9 )
      break;
    v7 = v13;
    v6 = v9;
  }
  if ( (v6 & 4) == 0 && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( !v5
      || v5 != dword_1400E36F4
      || (v11 = 0,
          v12 = a1,
          !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&xmmword_1400E3728, &v11, 0x10uLL)) )
    {
      _InterlockedAnd(a1, 0xFFFFF7C1);
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
  if ( (*(_BYTE *)a2 & 2) == 0 )
    *a2 ^= (v14 ^ *a2) & 0x9C1;
  return a2;
}
