/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2,
        __int64 a3,
        int *a4)
{
  volatile signed __int32 v4; // eax
  int v8; // ebx
  signed __int32 v9; // edx
  int v10; // r8d
  signed __int32 v11; // ecx
  signed __int32 v12; // eax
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
  v8 = dword_1400E36F4;
  if ( !dword_1400E36F4 )
  {
    if ( wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( (_QWORD)xmmword_1400E36F8 )
      {
        v8 = dword_1400E36F4;
LABEL_21:
        ReleaseSRWLockExclusive(&SRWLock);
        goto LABEL_4;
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
        v8 = 1;
        dword_1400E36F4 = 1;
        goto LABEL_21;
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    v8 = 0;
  }
LABEL_4:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements>::GetCurrentFeatureEnabledState(
    (__int64)a1,
    &v16,
    (__int64)&v15,
    a4);
  v9 = *a2;
  v10 = v8 != 0 ? v15 : 0;
  v15 = v10;
  while ( 1 )
  {
    *a2 = v9;
    v11 = v9;
    if ( v10 && (v9 & 2) == 0 )
    {
      v11 = v9 ^ (v16 ^ v9) & 0x9C1 | 2;
      *a2 = v11;
    }
    if ( (v9 & 4) == 0 )
    {
      v11 = ((unsigned __int16)v16 ^ (unsigned __int16)v11) & 0x400 ^ v11 | 4;
      *a2 = v11;
    }
    v12 = _InterlockedCompareExchange(a1, v11, v9);
    if ( v9 == v12 )
    {
      break;
    }
    v10 = v15;
    v9 = v12;
  }
  if ( (v9 & 4) == 0 && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( !v8
      || v8 != dword_1400E36F4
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
