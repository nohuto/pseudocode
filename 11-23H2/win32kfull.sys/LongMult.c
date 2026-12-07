/*
 * XREFs of LongMult
 * Callers:
 *     ?vCharPos_H2@ESTROBJ@@QEAAXAEAVXDCOBJ@@AEAVRFONTOBJ@@JJVEFLOAT@@@Z
 * Callees:
 *     LongLongToLong
 */

HRESULT __fastcall LongMult(int a1, int a2, LONG *a3)
{
  return LongLongToLong(a2 * (__int64)a1, a3);
}
