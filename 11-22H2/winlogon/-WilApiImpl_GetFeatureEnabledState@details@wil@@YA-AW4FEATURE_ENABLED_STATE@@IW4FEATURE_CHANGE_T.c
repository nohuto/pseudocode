/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x140031DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x140001FD0 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     wil_QueryFeatureState @ 0x140045FDC (wil_QueryFeatureState.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x140046000 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, _DWORD *a3, int *a4)
{
  unsigned int v4; // edi
  unsigned int v6; // r12d
  int v7; // r8d
  unsigned int v8; // r14d
  volatile __int32 *v9; // rsi
  bool v10; // zf
  int v11; // ebx
  bool v12; // bp
  char v13; // al
  int v15; // [rsp+30h] [rbp-58h] BYREF
  volatile __int32 *v16; // [rsp+38h] [rbp-50h]
  __int128 v17; // [rsp+40h] [rbp-48h] BYREF
  __int64 v18; // [rsp+50h] [rbp-38h]
  int v19; // [rsp+98h] [rbp+10h] BYREF

  v4 = 0;
  v6 = (unsigned int)this;
  if ( (a2 & 0xFFFFFF7F) - 2 <= 1 )
  {
    v7 = 1;
    v8 = 1;
  }
  else
  {
    v7 = 0;
    v8 = 0;
  }
  v9 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v18 = 0LL;
  if ( (a2 & 0x80) != 0 )
    v9 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v17 = 0LL;
  if ( (*v9 & 2) == 0 )
  {
    v11 = dword_1400E26F4;
    if ( dword_1400E26F4 )
      goto LABEL_21;
    if ( !wil::details::g_enabledStateManager )
      goto LABEL_20;
    AcquireSRWLockExclusive(&SRWLock);
    if ( (_QWORD)xmmword_1400E26F8 )
    {
      v11 = dword_1400E26F4;
      ReleaseSRWLockExclusive(&SRWLock);
      goto LABEL_21;
    }
    *(_QWORD *)&xmmword_1400E26F8 = 0LL;
    if ( g_wil_details_internalSubscribeFeatureStateChangeNotification )
    {
      g_wil_details_internalSubscribeFeatureStateChangeNotification(
        &xmmword_1400E26F8,
        _lambda_fee8cea507d2413a58be13acfb66740a_::_lambda_invoker_cdecl_,
        &wil::details::g_enabledStateManager);
    }
    else
    {
      if ( !g_wil_details_apiSubscribeFeatureStateChangeNotification )
      {
LABEL_19:
        ReleaseSRWLockExclusive(&SRWLock);
LABEL_20:
        v11 = 0;
LABEL_21:
        v19 = 0;
        *a3 = 1;
        v12 = (unsigned int)wil_RtlStagingConfig_QueryFeatureState(&v17, v6, v8, &v19) != 0;
        v13 = _InterlockedExchange(v9, (v19 != 0) + 6);
        if ( !v19 && (v13 & 4) == 0 && wil::details::g_enabledStateManager )
        {
          AcquireSRWLockExclusive(&SRWLock);
          if ( !v11
            || v11 != dword_1400E26F4
            || (v15 = 0,
                v16 = v9,
                !wil::details_abi::heap_buffer::push_back(
                   (wil::details_abi::heap_buffer *)&xmmword_1400E2728,
                   &v15,
                   0x10uLL)) )
          {
            _InterlockedAnd(v9, 0xFFFFF7C1);
          }
          ReleaseSRWLockExclusive(&SRWLock);
        }
        v10 = !v12;
        goto LABEL_30;
      }
      g_wil_details_apiSubscribeFeatureStateChangeNotification(
        &xmmword_1400E26F8,
        _lambda_fee8cea507d2413a58be13acfb66740a_::_lambda_invoker_cdecl_,
        &wil::details::g_enabledStateManager);
    }
    if ( (_QWORD)xmmword_1400E26F8 )
    {
      dword_1400E26F4 = 1;
      ReleaseSRWLockExclusive(&SRWLock);
      v11 = 1;
      goto LABEL_21;
    }
    goto LABEL_19;
  }
  if ( (*v9 & 1) == 0 )
    goto LABEL_32;
  v10 = (unsigned int)wil_QueryFeatureState(
                        (unsigned int)&v17,
                        (_DWORD)this,
                        v7,
                        (unsigned __int8)a2 & 0x80,
                        0LL,
                        (__int64)a3) == 0;
LABEL_30:
  if ( !v10 )
    v4 = v17;
LABEL_32:
  if ( (_DWORD)v18 )
    v4 |= 0x80u;
  if ( HIDWORD(v18) )
    v4 |= 0x40u;
  return v4;
}
