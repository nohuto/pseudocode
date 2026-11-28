/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_d51448ba32f8ef42e59400edd4566183_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180001BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x1800019B0 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180003994 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180013730 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x180017C40 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180018298 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180018534 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall _lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_TIMER a3)
{
  RTL_SRWLOCK *v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  char v10; // [rsp+48h] [rbp+20h] BYREF

  if ( *a2 )
  {
    v4 = (RTL_SRWLOCK *)(a2 + 32);
    AcquireSRWLockExclusive((PSRWLOCK)a2 + 4);
    a2[65] = 0;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    if ( !wil::details::g_processShutdownInProgress
      && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress()) )
    {
      if ( !*((_QWORD *)a2 + 3) )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)&v10);
        if ( *((_QWORD *)a2 + 3) )
        {
          v5 = 0LL;
        }
        else
        {
          if ( !*((_QWORD *)a2 + 2) )
          {
            v9 = 0LL;
            if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                        *((_QWORD *)a2 + 1),
                        &v9) >= 0
              && !*((_QWORD *)a2 + 2) )
            {
              *((_QWORD *)a2 + 2) = v9;
            }
          }
          v6 = *((_QWORD *)a2 + 2);
          v7 = v6 + 32;
          if ( !v6 )
            v7 = 0LL;
          v5 = v7;
        }
        AcquireSRWLockExclusive(v4);
        if ( !*((_QWORD *)a2 + 3) )
          *((_QWORD *)a2 + 3) = v5;
        if ( v4 )
          ReleaseSRWLockExclusive(v4);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v10);
      }
      v8 = *((_QWORD *)a2 + 3);
      if ( v8 )
      {
        wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(v8 + 200), (PSRWLOCK)v8);
        wil::details_abi::FeatureStateData::RecordUsage(*((wil::details_abi::FeatureStateData **)a2 + 3));
      }
    }
  }
}
