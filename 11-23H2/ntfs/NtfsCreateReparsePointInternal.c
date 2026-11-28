/*
 * XREFs of NtfsCreateReparsePointInternal @ 0x1C0140F1C
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C013FC38 (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x1C02771E4 (TxfChangeReparsePoint.c)
 *     TxfMoveReparsePoint @ 0x1C027AD98 (TxfMoveReparsePoint.c)
 *     TxfRedoCreateAttr @ 0x1C028EEBC (TxfRedoCreateAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134360 (NtfsAddStructToRollbackList.c)
 *     NtOfsAddRecords @ 0x1C0144D40 (NtOfsAddRecords.c)
 */

_DWORD *__fastcall NtfsCreateReparsePointInternal(
        __int64 a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        int a5,
        char a6,
        unsigned int **a7)
{
  _DWORD *result; // rax
  _DWORD *v12; // rax
  int v13; // r8d
  int v14; // ecx
  int v15; // edx
  int v16; // r8d

  NtOfsAddRecords(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 152LL));
  result = NtfsCreateAttributeWithValue(a1, a2, 0xC0u, 0LL, a3, a4, 0, 0LL, 1, a7);
  if ( *(_BYTE *)(a1 + 28) )
  {
    v12 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v13 = ~v12[11] & 0x400;
    v12[11] |= v13;
    v14 = *(_DWORD *)(a2 + 176);
    v12[1] |= 0x10u;
    v12[10] |= v13 & v14;
    result = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v15 = result[1];
    if ( (v15 & 0x40) == 0 )
    {
      v16 = *(_DWORD *)(a2 + 180);
      result[1] = v15 | 0x40;
      result[22] = v16;
    }
  }
  *(_DWORD *)(a2 + 176) |= 0x400u;
  *(_DWORD *)(a2 + 180) = a5;
  if ( a6 )
    return (_DWORD *)NtfsUpdateStandardInformation(a1, a2, 0LL);
  return result;
}
