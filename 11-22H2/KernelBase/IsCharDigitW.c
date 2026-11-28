/*
 * XREFs of IsCharDigitW @ 0x180132E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsCharDigitW(unsigned __int16 a1)
{
  return ((unsigned int)dword_1802CCEB0[byte_1802CCBA0[8 * aA_0[(unsigned __int64)a1 >> 8] + ((unsigned __int8)a1 >> 5)]] >> (a1 & 0x1F)) & 1;
}
