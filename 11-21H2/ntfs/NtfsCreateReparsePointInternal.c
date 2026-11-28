/*
 * XREFs of NtfsCreateReparsePointInternal @ 0x1C017DE74
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C017CB84 (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x1C0269C04 (TxfChangeReparsePoint.c)
 *     TxfMoveReparsePoint @ 0x1C026D604 (TxfMoveReparsePoint.c)
 *     TxfRedoCreateAttr @ 0x1C0281AC8 (TxfRedoCreateAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtOfsAddRecords @ 0x1C01315F4 (NtOfsAddRecords.c)
 */

_DWORD *__fastcall NtfsCreateReparsePointInternal(
        __int64 a1,
        __int64 a2,
        void *a3,
        size_t Size,
        int a5,
        char a6,
        PVOID *a7)
{
  __int64 v7; // rax
  __int64 v9; // rdx
  int v10; // edi
  _DWORD *result; // rax
  PSLIST_ENTRY v14; // rax
  int v15; // r8d
  int v16; // ecx
  int v17; // edx
  int v18; // r8d
  size_t Sizea; // [rsp+28h] [rbp-69h]
  __int128 v20; // [rsp+50h] [rbp-41h]
  __int128 v21; // [rsp+60h] [rbp-31h] BYREF
  __int64 v22; // [rsp+70h] [rbp-21h]
  __int64 v23; // [rsp+78h] [rbp-19h]
  int v24; // [rsp+80h] [rbp-11h] BYREF
  __int64 v25; // [rsp+84h] [rbp-Dh]

  v7 = *(_QWORD *)(a2 + 8);
  v9 = *(_QWORD *)(a2 + 96);
  v10 = Size;
  v25 = v7;
  v22 = 0LL;
  *((_QWORD *)&v20 + 1) = &v24;
  v24 = a5;
  v23 = 0LL;
  *(_QWORD *)&v20 = 12LL;
  v21 = v20;
  NtOfsAddRecords((_QWORD *)a1, *(_QWORD *)(v9 + 152), (__int64)a3, (__int64)&v21);
  LODWORD(Sizea) = v10;
  result = NtfsCreateAttributeWithValue(a1, a2, 0xC0u, 0LL, a3, Sizea, 0, 0LL, 1, a7);
  if ( *(_BYTE *)(a1 + 28) )
  {
    v14 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
    v15 = ~*((_DWORD *)&v14[2].Next + 3) & 0x400;
    *((_DWORD *)&v14[2].Next + 3) |= v15;
    v16 = *(_DWORD *)(a2 + 176);
    HIDWORD(v14->Next) |= 0x10u;
    *((_DWORD *)&v14[2].Next + 2) |= v15 & v16;
    result = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
    v17 = result[1];
    if ( (v17 & 0x40) == 0 )
    {
      v18 = *(_DWORD *)(a2 + 180);
      result[1] = v17 | 0x40;
      result[22] = v18;
    }
  }
  *(_DWORD *)(a2 + 176) |= 0x400u;
  *(_DWORD *)(a2 + 180) = a5;
  if ( a6 )
    return (_DWORD *)NtfsUpdateStandardInformation(a1, a2, 0LL);
  return result;
}
