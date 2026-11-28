/*
 * XREFs of TxfFillLogRecFileNameAttribute @ 0x1C016D48C
 * Callers:
 *     TxfAddLinkForRename @ 0x1C016A980 (TxfAddLinkForRename.c)
 *     TxfDeleteFile @ 0x1C017E1A0 (TxfDeleteFile.c)
 *     TxfNewFileCreate @ 0x1C0186A28 (TxfNewFileCreate.c)
 *     TxfAddHardLink @ 0x1C0268FA0 (TxfAddHardLink.c)
 *     TxfSetShortNameInfo @ 0x1C026EB9C (TxfSetShortNameInfo.c)
 * Callees:
 *     TxfAddUnicodeStringToLogRec @ 0x1C016D66C (TxfAddUnicodeStringToLogRec.c)
 */

__int64 __fastcall TxfFillLogRecFileNameAttribute(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char a8)
{
  __int64 result; // rax

  TxfAddUnicodeStringToLogRec(a1, a2, a3, a4, a6);
  if ( a7 )
    TxfAddUnicodeStringToLogRec(a1, a2, a3, a4 + 4, a7);
  *(_BYTE *)(a4 + 64) = a8;
  result = a5;
  *(_OWORD *)(a4 + 8) = *(_OWORD *)(a5 + 128);
  *(_OWORD *)(a4 + 24) = *(_OWORD *)(a5 + 144);
  *(_OWORD *)(a4 + 40) = *(_OWORD *)(a5 + 160);
  *(_QWORD *)(a4 + 56) = *(_QWORD *)(a5 + 176);
  return result;
}
