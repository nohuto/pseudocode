/*
 * XREFs of GetCurrencyPrototype @ 0x180136CF8
 * Callers:
 *     SetLocaleInfoHelper @ 0x180137E88 (SetLocaleInfoHelper.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     FindCurrencyLocaleHashNode @ 0x18013E28C (FindCurrencyLocaleHashNode.c)
 */

__int64 __fastcall GetCurrencyPrototype(LPCWCH lpString2, __int64 a2, __int64 a3)
{
  __int64 v5; // rax

  if ( a3
    && (v5 = *(_QWORD *)(a3 + 56)) != 0
    && CompareStringOrdinal(
         lpString2,
         3,
         (LPCWCH)(*(_QWORD *)(a3 + 64) + 2LL + 2LL * *(unsigned int *)(v5 + 160)),
         -1,
         1) == 2 )
  {
    return a3;
  }
  else
  {
    return FindCurrencyLocaleHashNode(lpString2);
  }
}
