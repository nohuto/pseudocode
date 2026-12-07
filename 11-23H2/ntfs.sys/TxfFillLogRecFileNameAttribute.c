/*
 * XREFs of TxfFillLogRecFileNameAttribute
 * Callers:
 *     TxfAddHardLink
 *     TxfAddLinkForRename
 *     TxfDeleteFile
 *     TxfNewFileCreate
 *     TxfSetShortNameInfo
 * Callees:
 *     TxfAddUnicodeStringToLogRec
 */

__int64 __fastcall TxfFillLogRecFileNameAttribute(
        __int64 a1,
        _WORD *a2,
        unsigned int *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        char a8)
{
  __int64 result; // rax

  TxfAddUnicodeStringToLogRec(a1, a2, a3, (_WORD *)a4, a6);
  if ( a7 )
  {
    TxfAddUnicodeStringToLogRec(a1, a2, a3, (_WORD *)(a4 + 4), a7);
  }
  *(_BYTE *)(a4 + 64) = a8;
  result = a5;
  *(_OWORD *)(a4 + 8) = *(_OWORD *)(a5 + 128);
  *(_OWORD *)(a4 + 24) = *(_OWORD *)(a5 + 144);
  *(_OWORD *)(a4 + 40) = *(_OWORD *)(a5 + 160);
  *(_QWORD *)(a4 + 56) = *(_QWORD *)(a5 + 176);
  return result;
}
