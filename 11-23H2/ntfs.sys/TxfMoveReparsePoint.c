/*
 * XREFs of TxfMoveReparsePoint
 * Callers:
 *     TxfChangeReparsePoint
 *     TxfDeleteReparsePoint
 *     TxfRedoUndoMoveReparsePoint
 * Callees:
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsCreateReparsePointInternal
 *     NtfsDeleteReparsePointInternal
 *     NtfsMapAttributeValue
 */

void __fastcall TxfMoveReparsePoint(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 *a4)
{
  PVOID v8; // rcx
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-80h] BYREF
  char *v11; // [rsp+50h] [rbp-78h] BYREF
  unsigned int *v12[12]; // [rsp+60h] [rbp-68h] BYREF

  Bcb = 0LL;
  v11 = 0LL;
  v10 = 0;
  memset(v12, 0, 0x58uLL);
  NtfsMapAttributeValue(a1, a2, (PVOID *)&v11, &v10, &Bcb, a4);
  NtfsCreateReparsePointInternal((__int64)a1, a3, v11, v10, *(_DWORD *)(a2 + 180), 1, v12);
  if ( a4[2] )
  {
    if ( !Bcb )
    {
      goto LABEL_6;
    }
    CcUnpinData(Bcb);
  }
  else
  {
    a4[2] = (__int64)Bcb;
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
