/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_d51448ba32f8ef42e59400edd4566183_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180002F60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x180001BB0 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800028F0 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ??0UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x180003070 (--0UsageIndexes@details_abi@wil@@QEAA@XZ.c)
 *     ??1UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x180003130 (--1UsageIndexes@details_abi@wil@@QEAA@XZ.c)
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x1800031A0 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180011490 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180016854 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall _lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        RTL_SRWLOCK *a2,
        PTP_TIMER a3)
{
  RTL_SRWLOCK *v4; // rdi
  __int64 v5; // r8
  _RTL_CRITICAL_SECTION *v6; // rdx
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  const struct __WIL__WNF_TYPE_ID *v10; // r9
  char *Ptr; // rax
  void *v12; // rsi
  _BYTE v13[192]; // [rsp+20h] [rbp-C8h] BYREF
  void *v14; // [rsp+F8h] [rbp+10h] BYREF

  if ( LOBYTE(a2->Ptr) )
  {
    v4 = a2 + 4;
    AcquireSRWLockExclusive(a2 + 4);
    BYTE1(a2[8].Ptr) = 0;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    if ( !wil::details::g_processShutdownInProgress
      && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress()) )
    {
      if ( !a2[3].Ptr )
      {
        if ( !a2[2].Ptr )
        {
          v14 = 0LL;
          if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                      a2[1].Ptr,
                      &v14,
                      v5) >= 0
            && !a2[2].Ptr )
          {
            a2[2].Ptr = v14;
          }
        }
        Ptr = (char *)a2[2].Ptr;
        v12 = Ptr + 32;
        if ( !Ptr )
          v12 = 0LL;
        AcquireSRWLockExclusive(v4);
        if ( !a2[3].Ptr )
          a2[3].Ptr = v12;
        if ( v4 )
          ReleaseSRWLockExclusive(v4);
      }
      v6 = (_RTL_CRITICAL_SECTION *)a2[3].Ptr;
      if ( v6 )
        wil::details_abi::SubscriptionList::OnSignaled(v6 + 5, (PSRWLOCK)v6);
    }
    v7 = (RTL_SRWLOCK *)a2[3].Ptr;
    if ( v7 )
    {
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v13);
      AcquireSRWLockExclusive(v7);
      wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
        (wil::details_abi::FeatureStateData *)v7,
        (struct wil::details_abi::UsageIndexes *)v13);
      ReleaseSRWLockExclusive(v7);
      wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v13, v8, v9, v10);
      wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v13);
    }
  }
}
