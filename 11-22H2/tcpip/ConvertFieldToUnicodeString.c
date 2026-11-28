/*
 * XREFs of ConvertFieldToUnicodeString @ 0x1C015F18C
 * Callers:
 *     IndicateDropAudit @ 0x1C0062210 (IndicateDropAudit.c)
 *     IndicateAleSuccessAudit @ 0x1C015F7B4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C015FEF8 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

void __fastcall ConvertFieldToUnicodeString(unsigned __int16 a1, __int64 a2, _UNICODE_STRING *a3)
{
  *a3 = 0LL;
  if ( a1 != 0xFFFF )
    RtlInitUnicodeString(a3, *(PCWSTR *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL * a1 + 8) + 8LL));
}
