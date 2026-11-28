/*
 * XREFs of TxfMoveAttrInternal @ 0x1C027A0B8
 * Callers:
 *     TxfCreateBackupAttr @ 0x1C0277CF8 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C0290BA8 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C029C984 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     TxfSetUpNtfsPtrs @ 0x1C018FFB0 (TxfSetUpNtfsPtrs.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C027A234 (TxfMoveAttrToDifferentFile.c)
 */

__int16 *__fastcall TxfMoveAttrInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        _QWORD *a7)
{
  __int64 v9; // r8
  __int16 *v10; // rsi
  UNICODE_STRING v12; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v13[12]; // [rsp+50h] [rbp-68h] BYREF

  v12 = 0LL;
  memset(v13, 0, 0x58uLL);
  v9 = *a5;
  v12.Buffer = (PWCH)(*a5 + *(unsigned __int16 *)(*a5 + 10));
  v12.Length = 2 * *(unsigned __int8 *)(v9 + 9);
  v12.MaximumLength = v12.Length;
  if ( *(_DWORD *)v9 != 128 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000002, 0x285BB4u);
    NtfsRaiseStatusInternal(a1, -1073741822, 0, 0, 2644916LL);
  }
  TxfMoveAttrToDifferentFile(a1, a5);
  v10 = NtfsCreateScb(a1, a4, 128, &v12, 0, 0LL, 0LL);
  TxfSetUpNtfsPtrs((__int64)v10, 0LL, 0);
  NtfsCreateInternalAttributeStream(a1, (__int64)v10, 0, 0, 0LL, 0LL);
  *a7 = *((_QWORD *)v10 + 34);
  *((_QWORD *)v10 + 34) = 0LL;
  NtfsCleanupAttributeContext((__int64)a7, v13);
  return v10;
}
