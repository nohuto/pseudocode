/*
 * XREFs of TxfAddStreamIdentityToLogRec @ 0x1C018D710
 * Callers:
 *     TxfLogCurrentAttrSizesUndo @ 0x1C0030024 (TxfLogCurrentAttrSizesUndo.c)
 * Callees:
 *     TxfAddUnicodeStringToLogRec @ 0x1C018D178 (TxfAddUnicodeStringToLogRec.c)
 */

__int64 __fastcall TxfAddStreamIdentityToLogRec(
        __int64 a1,
        _WORD *a2,
        unsigned int *a3,
        __int64 a4,
        int a5,
        int a6,
        unsigned __int16 *a7)
{
  *(_DWORD *)(a4 + 4) = a6;
  return TxfAddUnicodeStringToLogRec(a1, a2, a3, (_WORD *)a4, a7);
}
