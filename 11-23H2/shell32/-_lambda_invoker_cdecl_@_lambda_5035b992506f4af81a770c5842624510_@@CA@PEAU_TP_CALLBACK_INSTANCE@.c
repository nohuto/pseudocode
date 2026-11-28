/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_5035b992506f4af81a770c5842624510_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800E2870
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x1800D2D20 (-wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detai.c)
 */

void __fastcall _lambda_5035b992506f4af81a770c5842624510_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_TIMER a3)
{
  RTL_SRWLOCK *v4; // rsi
  int v5; // edx
  int v6; // r8d

  if ( *a2 )
  {
    v4 = (RTL_SRWLOCK *)(a2 + 40);
    AcquireSRWLockExclusive((PSRWLOCK)a2 + 5);
    if ( *((_QWORD *)a2 + 30) - *((_QWORD *)a2 + 29) >= 0xCuLL )
    {
      wil_details_WriteSRUMWnfUsageBuffer((__int64 *)a2 + 29, v5, v6);
      *((_QWORD *)a2 + 30) = *((_QWORD *)a2 + 29);
    }
    a2[64] = 0;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
  }
}
