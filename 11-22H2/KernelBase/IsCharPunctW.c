/*
 * XREFs of IsCharPunctW @ 0x180132EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsCharPunctW(unsigned __int16 a1)
{
  return ((unsigned int)dword_1802CCEB0[byte_1802CCBA0[8 * byte_18034B8D0[(unsigned __int64)a1 >> 8]
                                                     + ((unsigned __int8)a1 >> 5)]] >> (a1 & 0x1F)) & 1;
}
