/*
 * XREFs of IsFieldValid @ 0x1C0160C64
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C0160374 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsFieldValid(unsigned __int16 a1, __int64 a2)
{
  bool result; // al

  result = 0;
  if ( a1 != 0xFFFF )
    return *(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL * a1) != 0;
  return result;
}
