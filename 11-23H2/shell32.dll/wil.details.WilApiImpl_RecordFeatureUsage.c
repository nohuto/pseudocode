/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?RecordFeatureUsage@UsageIndexes@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@Z
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_s
 *     wil_RtlStagingConfig_RecordFeatureUsage
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, unsigned int a3)
{
  DWORD v4; // ebp
  unsigned int v5; // ebx
  unsigned __int16 v6; // bx
  __int128 v7; // kr00_16
  char *v8; // r8
  unsigned __int64 v9; // rdx
  _TP_TIMER *v10; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  RTL_SRWLOCK *v12; // rcx
  RTL_SRWLOCK *v13; // rdi
  wil *v14; // rcx
  char v15; // bl
  _TP_TIMER *v16; // rax
  __int64 Source; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v18; // [rsp+28h] [rbp-40h]

  v4 = (unsigned int)this;
  v5 = a2 & 0x7FFFFFFF;
  if ( !(_DWORD)this && !a3 && !v5 )
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
    return;
  }
  if ( (a2 & 0x40000000) != 0 )
  {
    v6 = a2;
    if ( wil::details::g_featureStateManager
      && !wil::details::g_processShutdownInProgress
      && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress(this)) )
    {
      AcquireSRWLockExclusive(&stru_1808269B8);
      LODWORD(Source) = v4;
      HIDWORD(Source) = v6;
      v18 = a3;
      v7 = *(_OWORD *)&Destination;
      v8 = (char *)*(&Destination + 1) - *((_QWORD *)&xmmword_180826A70 + 1);
      if ( (char *)Destination - *((_QWORD *)&xmmword_180826A70 + 1) + 12 >= (char *)*(&Destination + 1)
                                                                           - *((_QWORD *)&xmmword_180826A70 + 1) )
      {
        v9 = 12LL;
        if ( (unsigned __int64)(2LL * (_QWORD)v8) > 0xC )
        {
          v9 = 2LL * (_QWORD)v8;
        }
        if ( !wil::details_abi::heap_buffer::reserve(
                (wil::details_abi::heap_buffer *)((char *)&xmmword_180826A70 + 8),
                v9) )
        {
          goto LABEL_16;
        }
        v7 = *(_OWORD *)&Destination;
      }
      memcpy_s(
        (void *const)v7,
        (*((_QWORD *)&v7 + 1) - v7) & -(__int64)((unsigned __int64)v7 < *((_QWORD *)&v7 + 1)),
        &Source,
        0xCuLL);
      Destination = (char *)Destination + 12;
LABEL_16:
      if ( !(_BYTE)word_1808269D0 )
      {
        v10 = (_TP_TIMER *)*((_QWORD *)&xmmword_1808269C0 + 1);
        if ( *((_QWORD *)&xmmword_1808269C0 + 1)
          || (wil::last_error_context::last_error_context((wil::last_error_context *)&Source),
              ThreadpoolTimer = CreateThreadpoolTimer(
                                  (PTP_TIMER_CALLBACK)_lambda_5035b992506f4af81a770c5842624510_::_lambda_invoker_cdecl_,
                                  &wil::details::g_featureStateManager,
                                  0LL),
              wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
                (_TP_TIMER **)&xmmword_1808269C0 + 1,
                ThreadpoolTimer),
              wil::last_error_context::~last_error_context((wil::last_error_context *)&Source),
              (v10 = (_TP_TIMER *)*((_QWORD *)&xmmword_1808269C0 + 1)) != 0LL) )
        {
          Source = -50000000LL;
          SetThreadpoolTimer(v10, (PFILETIME)&Source, 0, 0x4E2u);
          LOBYTE(word_1808269D0) = 1;
        }
      }
      v12 = &stru_1808269B8;
LABEL_40:
      ReleaseSRWLockExclusive(v12);
    }
  }
  else
  {
    if ( !a3 && v5 != 254 )
    {
      wil_RtlStagingConfig_RecordFeatureUsage((int)this, a2, a2 >> 31);
      return;
    }
    if ( wil::details::g_featureStateManager
      && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
    {
      v13 = (RTL_SRWLOCK *)*((_QWORD *)&xmmword_1808269A0 + 1);
      if ( v5 == 254 )
      {
        wil::details_abi::FeatureStateData::RecordUsage(*((RTL_SRWLOCK **)&xmmword_1808269A0 + 1));
      }
      else
      {
        if ( v5 > 0xC7 && v5 - 256 > 0xFF )
        {
          return;
        }
        AcquireSRWLockExclusive(*((PSRWLOCK *)&xmmword_1808269A0 + 1));
        v15 = wil::details_abi::UsageIndexes::RecordFeatureUsage((__int64)&v13[1], v4, v5, a3);
        if ( v13 )
        {
          ReleaseSRWLockExclusive(v13);
        }
        if ( !v15 )
        {
          return;
        }
      }
      if ( wil::ProcessShutdownInProgress(v14) )
      {
        return;
      }
      AcquireSRWLockExclusive(&stru_1808269B0);
      if ( !HIBYTE(word_1808269D0) )
      {
        if ( !(_QWORD)xmmword_1808269C0 )
        {
          wil::last_error_context::last_error_context((wil::last_error_context *)&Source);
          v16 = CreateThreadpoolTimer(
                  (PTP_TIMER_CALLBACK)_lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                  &wil::details::g_featureStateManager,
                  0LL);
          wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
            (_TP_TIMER **)&xmmword_1808269C0,
            v16);
          wil::last_error_context::~last_error_context((wil::last_error_context *)&Source);
        }
        wil::details::EnsureCoalescedTimer_SetTimer(
          (_TP_TIMER **)&xmmword_1808269C0,
          (_BYTE *)&word_1808269D0 + 1,
          300000LL);
      }
      v12 = &stru_1808269B0;
      goto LABEL_40;
    }
  }
}
