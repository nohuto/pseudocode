/*
 * XREFs of IdpQosIsPerIPFlow @ 0x1C0273328
 * Callers:
 *     IdpQosUpdateStatisticsForFlow @ 0x1C01ACFE0 (IdpQosUpdateStatisticsForFlow.c)
 *     IdpQosCreateFlow @ 0x1C0272D00 (IdpQosCreateFlow.c)
 *     IdpQosCreateOrRefFlow @ 0x1C0272EF4 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDeleteFlow @ 0x1C02731D4 (IdpQosDeleteFlow.c)
 *     IdpQosDerefFlow @ 0x1C027324C (IdpQosDerefFlow.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IdpQosIsPerIPFlow(__int64 a1)
{
  __int64 v1; // rdx

  v1 = -*(_QWORD *)(a1 + 12);
  if ( !*(_QWORD *)(a1 + 12) )
    v1 = -*(_QWORD *)(a1 + 20);
  return v1 != 0;
}
