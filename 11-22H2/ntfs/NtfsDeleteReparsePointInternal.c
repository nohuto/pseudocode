/*
 * XREFs of NtfsDeleteReparsePointInternal @ 0x1C00CCD2C
 * Callers:
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C013FB78 (NtfsSetReparsePointInternal.c)
 *     NtfsRemoveReparsePoint @ 0x1C0218A1C (NtfsRemoveReparsePoint.c)
 *     TxfMoveReparsePoint @ 0x1C027AF98 (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C0291D40 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C029B20C (TxfUndoCreateAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     NtOfsDeleteRecords @ 0x1C00CCE4C (NtOfsDeleteRecords.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134400 (NtfsAddStructToRollbackList.c)
 */

__int64 __fastcall NtfsDeleteReparsePointInternal(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  _DWORD *v8; // rax
  int v9; // r8d
  int v10; // ecx
  __int64 result; // rax
  __int64 v12; // r9
  int *v13; // rdx
  int v14; // r8d
  int v15; // ecx

  NtfsDeleteAttributeRecord(a1, a2, 7LL, a5);
  NtOfsDeleteRecords(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL));
  v8 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
  v9 = ~(unsigned __int16)v8[11] & 0x400;
  v8[11] |= v9;
  v10 = *(_DWORD *)(a2 + 176);
  v8[1] |= 0x10u;
  v8[10] |= v9 & v10;
  result = NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
  v13 = (int *)(a2 + 180);
  v14 = *(_DWORD *)(result + 4);
  if ( (v14 & 0x40) == 0 )
  {
    v15 = *v13;
    *(_DWORD *)(result + 4) = v14 | 0x40;
    *(_DWORD *)(result + 88) = v15;
  }
  *(_DWORD *)(a2 + 176) &= ~0x400u;
  *v13 = 0;
  if ( a4 )
    return NtfsUpdateStandardInformation(a1, a2, 0LL, v12);
  return result;
}
