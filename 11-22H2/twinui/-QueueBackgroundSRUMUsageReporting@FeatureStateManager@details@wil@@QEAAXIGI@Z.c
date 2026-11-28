/*
 * XREFs of ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x180148270
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800FFEA0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18003752C (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x1800376AC (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$EnsureCoalescedTimerSRUM@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z @ 0x18014517C (--$EnsureCoalescedTimerSRUM@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV-$unique_any_.c)
 */

void __fastcall wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        wil::details::FeatureStateManager *this,
        int a2,
        __int16 a3,
        int a4)
{
  int v8; // [rsp+20h] [rbp-58h] BYREF
  __int16 v9; // [rsp+24h] [rbp-54h]
  __int16 v10; // [rsp+26h] [rbp-52h]
  int v11; // [rsp+28h] [rbp-50h]

  if ( *(_BYTE *)this && !wil::ProcessShutdownInProgress(this) )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 5);
    v10 = 0;
    v8 = a2;
    v9 = a3;
    v11 = a4;
    wil::details_abi::heap_buffer::push_back((void **)this + 29, &v8, 0xCuLL);
    wil::details::EnsureCoalescedTimerSRUM<wil::details::FeatureStateManager>(
      (_TP_TIMER **)this + 7,
      (_BYTE *)this + 64,
      this);
    if ( this != (wil::details::FeatureStateManager *)-40LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  }
}
