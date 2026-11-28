/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_2dc8c16b065ff3f125398c2fa221b2b5_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18012F5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180041E0C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x180131198 (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 */

void __fastcall _lambda_2dc8c16b065ff3f125398c2fa221b2b5_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        _RTL_SRWLOCK *a2,
        PTP_TIMER a3)
{
  _RTL_SRWLOCK *v4; // rcx
  PRTL_SRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  if ( LOBYTE(a2->Ptr) )
  {
    wil::AcquireSRWLockExclusive(&SRWLock, a2 + 4);
    v4 = SRWLock;
    BYTE1(a2[8].Ptr) = 0;
    if ( v4 )
      RtlReleaseSRWLockExclusive(v4);
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)a2);
  }
}
