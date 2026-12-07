/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeRestoreDataLayer@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeRestoreDataLayer@@@details@wil@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeRestoreDataLayer@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeRestoreDataLayer@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeRestoreDataLayer>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2,
        __int64 a3,
        int *a4)
{
  volatile signed __int32 v4; // eax
  int v7; // ebx
  signed __int32 v8; // edx
  int v9; // r8d
  signed __int32 v10; // ecx
  signed __int32 v11; // eax
  int v13; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v14; // [rsp+28h] [rbp-20h]
  int v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF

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
        v7 = 1;
        dword_1400E36F4 = 1;
        goto LABEL_6;
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    v7 = 0;
  }
LABEL_15:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeRestoreDataLayer>::GetCurrentFeatureEnabledState(
    (__int64)a1,
    &v16,
    (__int64)&v15,
    a4);
  v8 = *a2;
  v9 = v7 != 0 ? v15 : 0;
  v15 = v9;
  while ( 1 )
  {
    *a2 = v8;
    v10 = v8;
    if ( v9 && (v8 & 2) == 0 )
    {
      v10 = v8 ^ (v16 ^ v8) & 0x9C1 | 2;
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
    v9 = v15;
    v8 = v11;
  }
  if ( (v8 & 4) == 0 && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( !v7
      || v7 != dword_1400E36F4
      || (v13 = 0,
          v14 = a1,
          !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&xmmword_1400E3728, &v13, 0x10uLL)) )
    {
      _InterlockedAnd(a1, 0xFFFFF7C1);
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
  if ( (*(_BYTE *)a2 & 2) == 0 )
  {
    *a2 ^= (v16 ^ *a2) & 0x9C1;
  }
  return a2;
}
