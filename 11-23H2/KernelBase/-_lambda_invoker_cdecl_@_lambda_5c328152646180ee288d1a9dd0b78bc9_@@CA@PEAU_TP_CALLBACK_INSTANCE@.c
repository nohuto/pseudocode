/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_5c328152646180ee288d1a9dd0b78bc9_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18012F620
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180041E0C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x180133878 (-wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detai.c)
 */

void __fastcall _lambda_5c328152646180ee288d1a9dd0b78bc9_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        _RTL_SRWLOCK *a2,
        PTP_TIMER a3)
{
  _RTL_SRWLOCK *v4; // rcx
  PRTL_SRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  if ( LOBYTE(a2->Ptr) )
  {
    wil::AcquireSRWLockExclusive(&SRWLock, a2 + 5);
    if ( (PVOID)((char *)a2[30].Ptr - (char *)a2[29].Ptr) >= (PVOID)0xC )
    {
      wil_details_WriteSRUMWnfUsageBuffer(&a2[29]);
      a2[30].Ptr = a2[29].Ptr;
    }
    v4 = SRWLock;
    LOBYTE(a2[8].Ptr) = 0;
    if ( v4 )
      RtlReleaseSRWLockExclusive(v4);
  }
}
