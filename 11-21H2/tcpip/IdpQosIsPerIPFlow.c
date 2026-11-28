/*
 * XREFs of IdpQosIsPerIPFlow @ 0x1C0269330
 * Callers:
 *     IdpQosUpdateStatisticsForFlow @ 0x1C019EB94 (IdpQosUpdateStatisticsForFlow.c)
 *     IdpQosCreateFlow @ 0x1C0268CFC (IdpQosCreateFlow.c)
 *     IdpQosCreateOrRefFlow @ 0x1C0268EFC (IdpQosCreateOrRefFlow.c)
 *     IdpQosDeleteFlow @ 0x1C02691DC (IdpQosDeleteFlow.c)
 *     IdpQosDerefFlow @ 0x1C0269254 (IdpQosDerefFlow.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IdpQosIsPerIPFlow(__int64 a1)
{
  __int64 v1; // rdx

  v1 = -*(_QWORD *)(a1 + 12);
  if ( !*(_QWORD *)(a1 + 12) )
    v1 = -*(_QWORD *)(a1 + 20);
  return v1 != 0;
}
