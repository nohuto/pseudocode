/*
 * XREFs of TxfClearTxnVisibleReparseIsoEntry @ 0x1C0282700
 * Callers:
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     TxfDeleteFile @ 0x1C018EDF0 (TxfDeleteFile.c)
 *     NtfsRemoveReparsePoint @ 0x1C021881C (NtfsRemoveReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C0278934 (TxfDeleteReparsePoint.c)
 *     TxfUndoCreateAttr @ 0x1C029B00C (TxfUndoCreateAttr.c)
 * Callees:
 *     memset @ 0x1C0037E80 (memset.c)
 */

char __fastcall TxfClearTxnVisibleReparseIsoEntry(__int64 a1, int a2, __int64 a3, char a4)
{
  _DWORD *v8; // rax
  _DWORD Buffer[24]; // [rsp+20h] [rbp-68h] BYREF

  memset(Buffer, 0, 0x54uLL);
  Buffer[4] = a2;
  *(_QWORD *)&Buffer[5] = a3;
  v8 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 5944), Buffer);
  if ( v8 )
  {
    if ( !a4 || (*v8 & 2) != 0 )
      *v8 &= ~1u;
    else
      LOBYTE(v8) = RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 5944), v8);
  }
  return (char)v8;
}
