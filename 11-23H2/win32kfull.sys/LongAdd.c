/*
 * XREFs of LongAdd
 * Callers:
 *     ?bSearchAllSpans@FLOODBM@@QEAAHJJAEAJ0PEAEAEAVSTACKOBJ@@PEAVSCANLINE@@@Z
 * Callees:
 *     LongLongToLong
 */

HRESULT __fastcall LongAdd(int a1, int a2, LONG *a3)
{
  return LongLongToLong(a2 + (__int64)a1, a3);
}
