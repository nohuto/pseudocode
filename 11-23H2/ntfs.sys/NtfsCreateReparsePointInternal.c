/*
 * XREFs of NtfsCreateReparsePointInternal
 * Callers:
 *     NtfsSetReparsePointInternal
 *     TxfChangeReparsePoint
 *     TxfMoveReparsePoint
 *     TxfRedoCreateAttr
 * Callees:
 *     __security_check_cookie
 *     NtfsAddStructToRollbackList
 *     NtfsCreateAttributeWithValue
 *     NtfsUpdateStandardInformation
 *     NtOfsAddRecords
 */

void __fastcall NtfsCreateReparsePointInternal(
        __int64 a1,
        __int64 a2,
        char *a3,
        unsigned int a4,
        int a5,
        char a6,
        unsigned int **a7)
{
  __int64 v7; // rax
  __int64 v9; // rdx
  _DWORD *v13; // rax
  int v14; // r8d
  int v15; // ecx
  _WORD *v16; // rax
  int v17; // edx
  int v18; // r8d
  __int128 v19; // [rsp+50h] [rbp-41h]
  __int128 v20; // [rsp+60h] [rbp-31h] BYREF
  __int64 v21; // [rsp+70h] [rbp-21h]
  __int64 v22; // [rsp+78h] [rbp-19h]
  int v23; // [rsp+80h] [rbp-11h] BYREF
  __int64 v24; // [rsp+84h] [rbp-Dh]

  v7 = *(_QWORD *)(a2 + 8);
  v9 = *(_QWORD *)(a2 + 96);
  v24 = v7;
  v21 = 0LL;
  *((_QWORD *)&v19 + 1) = &v23;
  v23 = a5;
  v22 = 0LL;
  *(_QWORD *)&v19 = 12LL;
  v20 = v19;
  NtOfsAddRecords((_LIST_ENTRY *)a1, *(_QWORD *)(v9 + 152), (__int64)a3, (__int64)&v20);
  NtfsCreateAttributeWithValue(a1, a2, 0xC0u, 0LL, a3, a4, 0, 0LL, 1, a7);
  if ( *(_BYTE *)(a1 + 28) )
  {
    v13 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v14 = ~v13[11] & 0x400;
    v13[11] |= v14;
    v15 = *(_DWORD *)(a2 + 176);
    v13[1] |= 0x10u;
    v13[10] |= v14 & v15;
    v16 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v17 = *((_DWORD *)v16 + 1);
    if ( (v17 & 0x40) == 0 )
    {
      v18 = *(_DWORD *)(a2 + 180);
      *((_DWORD *)v16 + 1) = v17 | 0x40;
      *((_DWORD *)v16 + 22) = v18;
    }
  }
  *(_DWORD *)(a2 + 176) |= 0x400u;
  *(_DWORD *)(a2 + 180) = a5;
  if ( a6 )
  {
    NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, a2, 0LL);
  }
}
