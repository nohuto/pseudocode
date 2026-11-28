/*
 * XREFs of TxfMoveReparsePoint @ 0x1C026D604
 * Callers:
 *     TxfChangeReparsePoint @ 0x1C0269C04 (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C026B270 (TxfDeleteReparsePoint.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02872B4 (TxfRedoUndoMoveReparsePoint.c)
 * Callees:
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateReparsePointInternal @ 0x1C017DE74 (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F64D8 (NtfsDeleteReparsePointInternal.c)
 */

void __fastcall TxfMoveReparsePoint(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  PVOID v8; // rcx
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  size_t Size; // [rsp+48h] [rbp-80h] BYREF
  __int64 v11; // [rsp+50h] [rbp-78h] BYREF
  PVOID v12[12]; // [rsp+60h] [rbp-68h] BYREF

  Bcb = 0LL;
  v11 = 0LL;
  LODWORD(Size) = 0;
  memset(v12, 0, 0x58uLL);
  NtfsMapAttributeValue((__int64)a1, a2, (PVOID *)&v11, &Size, &Bcb, a4);
  NtfsCreateReparsePointInternal((__int64)a1, a3, (void *)v11, (unsigned int)Size, *(_DWORD *)(a2 + 180), 1, v12);
  if ( a4[2] )
  {
    if ( !Bcb )
      goto LABEL_6;
    CcUnpinData(Bcb);
  }
  else
  {
    a4[2] = Bcb;
  }
  Bcb = 0LL;
LABEL_6:
  NtfsDeleteReparsePointInternal(a1, a2, *(_DWORD *)(a2 + 180), 1, (__int64)a4);
  v8 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v8, v12);
}
