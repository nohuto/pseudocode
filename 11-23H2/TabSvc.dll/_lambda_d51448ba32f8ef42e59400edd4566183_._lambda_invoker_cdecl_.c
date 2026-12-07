/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_d51448ba32f8ef42e59400edd4566183_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall _lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  char v10; // [rsp+48h] [rbp+20h] BYREF

  if ( *Context )
  {
    v4 = (RTL_SRWLOCK *)(Context + 32);
    AcquireSRWLockExclusive((PSRWLOCK)Context + 4);
    Context[65] = 0;
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
    if ( !wil::details::g_processShutdownInProgress
      && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress()) )
    {
      if ( !*((_QWORD *)Context + 3) )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)&v10);
        if ( *((_QWORD *)Context + 3) )
        {
          v5 = 0LL;
        }
        else
        {
          if ( !*((_QWORD *)Context + 2) )
          {
            v9 = 0LL;
            if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                        *((_QWORD *)Context + 1),
                        &v9) >= 0
              && !*((_QWORD *)Context + 2) )
            {
              *((_QWORD *)Context + 2) = v9;
            }
          }
          v6 = *((_QWORD *)Context + 2);
          v7 = v6 + 32;
          if ( !v6 )
          {
            v7 = 0LL;
          }
          v5 = v7;
        }
        AcquireSRWLockExclusive(v4);
        if ( !*((_QWORD *)Context + 3) )
        {
          *((_QWORD *)Context + 3) = v5;
        }
        if ( v4 )
        {
          ReleaseSRWLockExclusive(v4);
        }
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v10);
      }
      v8 = *((_QWORD *)Context + 3);
      if ( v8 )
      {
        wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(v8 + 200), (PSRWLOCK)v8);
        wil::details_abi::FeatureStateData::RecordUsage(*((RTL_SRWLOCK **)Context + 3));
      }
    }
  }
}
