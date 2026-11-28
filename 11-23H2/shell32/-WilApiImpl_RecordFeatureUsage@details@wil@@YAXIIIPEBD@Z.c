/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800902C0
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_s @ 0x18007EE58 (memcpy_s.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x18008FD34 (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800907D4 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180091494 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800C85B4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x1800C86C0 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800DAE18 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x1800FC1D4 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 *     ?RecordFeatureUsage@UsageIndexes@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@Z @ 0x1800FCEC0 (-RecordFeatureUsage@UsageIndexes@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18024DEE4 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x18024EC00 (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180250338 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  DWORD v4; // ebp
  __int64 v5; // r8
  unsigned int v6; // ebx
  unsigned __int16 v7; // bx
  __int128 v8; // kr00_16
  char *v9; // r8
  unsigned __int64 v10; // rdx
  _TP_TIMER *v11; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  RTL_SRWLOCK *v13; // rcx
  RTL_SRWLOCK *v14; // rdi
  wil *v15; // rcx
  char v16; // bl
  PTP_TIMER v17; // rax
  __int64 Source; // [rsp+20h] [rbp-48h] BYREF
  int v19; // [rsp+28h] [rbp-40h]

  v3 = a3;
  v4 = (unsigned int)this;
  v5 = (unsigned int)a2 >> 31;
  v6 = a2 & 0x7FFFFFFF;
  if ( !(_DWORD)this && !(_DWORD)v3 && !v6 )
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
    return;
  }
  if ( (a2 & 0x40000000) != 0 )
  {
    v7 = a2;
    if ( wil::details::g_featureStateManager
      && !wil::details::g_processShutdownInProgress
      && (!wil::details::g_pfnDllShutdownInProgress
       || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress(this, a2, v5)) )
    {
      AcquireSRWLockExclusive(&stru_1808269B8);
      LODWORD(Source) = v4;
      HIDWORD(Source) = v7;
      v19 = v3;
      v8 = *(_OWORD *)&Destination;
      v9 = (char *)*(&Destination + 1) - *((_QWORD *)&xmmword_180826A70 + 1);
      if ( (char *)Destination - *((_QWORD *)&xmmword_180826A70 + 1) + 12 >= (char *)*(&Destination + 1)
                                                                           - *((_QWORD *)&xmmword_180826A70 + 1) )
      {
        v10 = 12LL;
        if ( (unsigned __int64)(2LL * (_QWORD)v9) > 0xC )
          v10 = 2LL * (_QWORD)v9;
        if ( !wil::details_abi::heap_buffer::reserve(
                (wil::details_abi::heap_buffer *)((char *)&xmmword_180826A70 + 8),
                v10) )
          goto LABEL_16;
        v8 = *(_OWORD *)&Destination;
      }
      memcpy_s(
        (void *const)v8,
        (*((_QWORD *)&v8 + 1) - v8) & -(__int64)((unsigned __int64)v8 < *((_QWORD *)&v8 + 1)),
        &Source,
        0xCuLL);
      Destination = (char *)Destination + 12;
LABEL_16:
      if ( !(_BYTE)word_1808269D0 )
      {
        v11 = (_TP_TIMER *)*((_QWORD *)&xmmword_1808269C0 + 1);
        if ( *((_QWORD *)&xmmword_1808269C0 + 1)
          || (wil::last_error_context::last_error_context((wil::last_error_context *)&Source),
              ThreadpoolTimer = CreateThreadpoolTimer(
                                  _lambda_5035b992506f4af81a770c5842624510_::_lambda_invoker_cdecl_,
                                  &wil::details::g_featureStateManager,
                                  0LL),
              wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
                (char *)&xmmword_1808269C0 + 8,
                ThreadpoolTimer),
              wil::last_error_context::~last_error_context((wil::last_error_context *)&Source),
              (v11 = (_TP_TIMER *)*((_QWORD *)&xmmword_1808269C0 + 1)) != 0LL) )
        {
          Source = -50000000LL;
          SetThreadpoolTimer(v11, (PFILETIME)&Source, 0, 0x4E2u);
          LOBYTE(word_1808269D0) = 1;
        }
      }
      v13 = &stru_1808269B8;
LABEL_40:
      ReleaseSRWLockExclusive(v13);
    }
  }
  else
  {
    if ( !(_DWORD)v3 && v6 != 254 )
    {
      wil_RtlStagingConfig_RecordFeatureUsage(this, v6, v5);
      return;
    }
    if ( wil::details::g_featureStateManager
      && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)&wil::details::g_featureStateManager) )
    {
      v14 = (RTL_SRWLOCK *)*((_QWORD *)&xmmword_1808269A0 + 1);
      if ( v6 == 254 )
      {
        wil::details_abi::FeatureStateData::RecordUsage(*((wil::details_abi::FeatureStateData **)&xmmword_1808269A0 + 1));
      }
      else
      {
        if ( v6 > 0xC7 && v6 - 256 > 0xFF )
          return;
        AcquireSRWLockExclusive(*((PSRWLOCK *)&xmmword_1808269A0 + 1));
        v16 = wil::details_abi::UsageIndexes::RecordFeatureUsage(&v14[1], v4, v6, v3);
        if ( v14 )
          ReleaseSRWLockExclusive(v14);
        if ( !v16 )
          return;
      }
      if ( wil::ProcessShutdownInProgress(v15) )
        return;
      AcquireSRWLockExclusive(&stru_1808269B0);
      if ( !HIBYTE(word_1808269D0) )
      {
        if ( !(_QWORD)xmmword_1808269C0 )
        {
          wil::last_error_context::last_error_context((wil::last_error_context *)&Source);
          v17 = CreateThreadpoolTimer(
                  _lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                  &wil::details::g_featureStateManager,
                  0LL);
          wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
            &xmmword_1808269C0,
            v17);
          wil::last_error_context::~last_error_context((wil::last_error_context *)&Source);
        }
        wil::details::EnsureCoalescedTimer_SetTimer(&xmmword_1808269C0, (char *)&word_1808269D0 + 1, 300000LL);
      }
      v13 = &stru_1808269B0;
      goto LABEL_40;
    }
  }
}
