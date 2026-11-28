/*
 * XREFs of ConvertFieldToSecurityIdentifier @ 0x1C015F118
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C015F7B4 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertFieldToSecurityIdentifier(unsigned __int16 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = 0xFFFFLL;
  if ( a1 != 0xFFFF )
  {
    result = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL * a1 + 8) + 8LL) + 8LL);
    *a4 = *(_QWORD *)result;
  }
  return result;
}
