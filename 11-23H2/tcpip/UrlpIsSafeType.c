/*
 * XREFs of UrlpIsSafeType @ 0x1C017CD08
 * Callers:
 *     UrlpAcceptChar @ 0x1C0251A08 (UrlpAcceptChar.c)
 *     UrlpStringToULongLong @ 0x1C02526BC (UrlpStringToULongLong.c)
 * Callees:
 *     <none>
 */

bool __fastcall UrlpIsSafeType(unsigned __int16 a1, unsigned __int8 a2)
{
  return (unsigned __int16)(a1 - 32) <= 0x5Fu && (a2 & g_IsSafe[a1 - 32]) != 0;
}
