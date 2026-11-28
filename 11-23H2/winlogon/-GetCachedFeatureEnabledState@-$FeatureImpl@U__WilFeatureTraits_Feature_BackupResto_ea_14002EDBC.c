/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorCore@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14002EDBC
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorCore@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x14002ED7C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorCore@@@de.c)
 * Callees:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorCore@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x14002EF30 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_BackupRest_ea_14002EF30.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x140033760 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 */

signed __int32 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorCore>::GetCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        signed __int32 *a2)
{
  volatile signed __int32 v2; // eax
  int v6; // ebx
  signed __int32 v7; // edx
  int v8; // r8d
  signed __int32 v9; // ecx
  signed __int32 v10; // eax
  void *v11; // r10
  unsigned __int64 v12; // rdx
  __int64 v13; // r8
  unsigned __int64 v14; // rdx
  int Source; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v16; // [rsp+28h] [rbp-20h]
  int v17; // [rsp+50h] [rbp+8h] BYREF
  int v18; // [rsp+58h] [rbp+10h] BYREF

  v2 = *a1;
  *a2 = *a1;
  if ( (v2 & 6) == 6 )
    return a2;
  v6 = dword_1400E36F4;
  if ( !dword_1400E36F4 )
  {
    if ( wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( (_QWORD)xmmword_1400E36F8 )
      {
        v6 = dword_1400E36F4;
LABEL_24:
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
        v6 = 1;
        dword_1400E36F4 = 1;
        goto LABEL_24;
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    v6 = 0;
  }
LABEL_4:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorCore>::GetCurrentFeatureEnabledState(
    a1,
    &v18,
    &v17);
  v7 = *a2;
  v8 = v6 != 0 ? v17 : 0;
  v17 = v8;
  while ( 1 )
  {
    *a2 = v7;
    v9 = v7;
    if ( v8 && (v7 & 2) == 0 )
    {
      v9 = v7 ^ (v18 ^ v7) & 0x9C1 | 2;
      *a2 = v9;
    }
    if ( (v7 & 4) == 0 )
    {
      v9 = ((unsigned __int16)v18 ^ (unsigned __int16)v9) & 0x400 ^ v9 | 4;
      *a2 = v9;
    }
    v10 = _InterlockedCompareExchange(a1, v9, v7);
    if ( v7 == v10 )
      break;
    v8 = v17;
    v7 = v10;
  }
  if ( (v7 & 4) != 0 || !wil::details::g_enabledStateManager )
    goto LABEL_18;
  AcquireSRWLockExclusive(&SRWLock);
  if ( !v6 || v6 != dword_1400E36F4 )
    goto LABEL_37;
  v11 = (void *)*((_QWORD *)&xmmword_1400E3728 + 1);
  v12 = xmmword_1400E3738;
  Source = 0;
  v13 = xmmword_1400E3738 - xmmword_1400E3728;
  v16 = a1;
  if ( (unsigned __int64)(*((_QWORD *)&xmmword_1400E3728 + 1) - xmmword_1400E3728 + 16) >= (_QWORD)xmmword_1400E3738
                                                                                         - (_QWORD)xmmword_1400E3728 )
  {
    v14 = 16LL;
    if ( (unsigned __int64)(2 * v13) > 0x10 )
      v14 = 2 * v13;
    if ( wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&xmmword_1400E3728, v14) )
    {
      v12 = xmmword_1400E3738;
      v11 = (void *)*((_QWORD *)&xmmword_1400E3728 + 1);
      goto LABEL_16;
    }
LABEL_37:
    _InterlockedAnd(a1, 0xFFFFF7C1);
    goto LABEL_17;
  }
LABEL_16:
  memcpy_s(v11, (v12 - (_QWORD)v11) & -(__int64)((unsigned __int64)v11 < v12), &Source, 0x10uLL);
  *((_QWORD *)&xmmword_1400E3728 + 1) += 16LL;
LABEL_17:
  ReleaseSRWLockExclusive(&SRWLock);
LABEL_18:
  if ( (*(_BYTE *)a2 & 2) == 0 )
    *a2 ^= (v18 ^ *a2) & 0x9C1;
  return a2;
}
