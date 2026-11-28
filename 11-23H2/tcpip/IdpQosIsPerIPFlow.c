/*
 * XREFs of IdpQosIsPerIPFlow @ 0x1C0274328
 * Callers:
 *     IdpQosUpdateStatisticsForFlow @ 0x1C01ADE90 (IdpQosUpdateStatisticsForFlow.c)
 *     IdpQosCreateFlow @ 0x1C0273D00 (IdpQosCreateFlow.c)
 *     IdpQosCreateOrRefFlow @ 0x1C0273EF4 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDeleteFlow @ 0x1C02741D4 (IdpQosDeleteFlow.c)
 *     IdpQosDerefFlow @ 0x1C027424C (IdpQosDerefFlow.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IdpQosIsPerIPFlow(__int64 a1)
{
  __int64 v1; // rdx

  v1 = -*(_QWORD *)(a1 + 12);
  if ( !*(_QWORD *)(a1 + 12) )
    v1 = -*(_QWORD *)(a1 + 20);
  return v1 != 0;
}
