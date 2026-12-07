/*
 * XREFs of ConvertFieldToUnicodeString
 * Callers:
 *     IndicateAleSuccessAudit
 *     IndicateDropAudit
 *     IndicateVetoAudit
 * Callees:
 *     <none>
 */

void __fastcall ConvertFieldToUnicodeString(unsigned __int16 a1, __int64 a2, UNICODE_STRING *a3)
{
  *a3 = 0LL;
  if ( a1 != 0xFFFF )
  {
    RtlInitUnicodeString(a3, *(PCWSTR *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL * a1 + 8) + 8LL));
  }
}
