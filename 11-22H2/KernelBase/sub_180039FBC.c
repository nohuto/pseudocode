/*
 * XREFs of sub_180039FBC @ 0x180039FBC
 * Callers:
 *     sub_180036D80 @ 0x180036D80 (sub_180036D80.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     sub_1800B1BDC @ 0x1800B1BDC (sub_1800B1BDC.c)
 *     GetEraNameCountedString @ 0x18013E480 (GetEraNameCountedString.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180039FBC(__int64 a1, unsigned int a2, int a3)
{
  if ( a2 )
    return a1 + 2LL * *(unsigned int *)(a1 + 2 * (a2 + 2LL * a3) + 2);
  else
    return a1;
}
