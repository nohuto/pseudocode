/*
 * XREFs of TxfClearTxnVisibleReparseIsoEntry @ 0x1C0274D50
 * Callers:
 *     TxfDeleteFile @ 0x1C017E1A0 (TxfDeleteFile.c)
 *     NtfsRemoveReparsePoint @ 0x1C020F43C (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C024D51C (NtfsDeleteReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C026B270 (TxfDeleteReparsePoint.c)
 *     TxfUndoCreateAttr @ 0x1C028DA60 (TxfUndoCreateAttr.c)
 * Callees:
 *     memset @ 0x1C0038780 (memset.c)
 */

char __fastcall TxfClearTxnVisibleReparseIsoEntry(_RTL_AVL_TABLE *a1, int a2, __int64 a3, char a4)
{
  _DWORD *v8; // rax
  _DWORD Buffer[24]; // [rsp+20h] [rbp-68h] BYREF

  memset(Buffer, 0, 0x54uLL);
  Buffer[4] = a2;
  *(_QWORD *)&Buffer[5] = a3;
  v8 = RtlLookupElementGenericTableAvl(a1 + 57, Buffer);
  if ( v8 )
  {
    if ( !a4 || (*v8 & 2) != 0 )
      *v8 &= ~1u;
    else
      LOBYTE(v8) = RtlDeleteElementGenericTableAvl(a1 + 57, v8);
  }
  return (char)v8;
}
