/*
 * XREFs of NtfsDeleteReparsePointInternal @ 0x1C01F64D8
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C017CB84 (NtfsSetReparsePointInternal.c)
 *     NtfsRemoveReparsePoint @ 0x1C020F43C (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C024D51C (NtfsDeleteReparsePoint.c)
 *     TxfMoveReparsePoint @ 0x1C026D604 (TxfMoveReparsePoint.c)
 *     TxfRedoRemoveAttr @ 0x1C0284668 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C028DA60 (TxfUndoCreateAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtOfsDeleteRecords @ 0x1C00CB474 (NtOfsDeleteRecords.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 */

PSLIST_ENTRY __fastcall NtfsDeleteReparsePointInternal(_QWORD *a1, __int64 a2, int a3, char a4, __int64 a5)
{
  __int64 v9; // rdx
  __int64 v10; // r8
  PSLIST_ENTRY v11; // rax
  int v12; // r8d
  int v13; // ecx
  PSLIST_ENTRY result; // rax
  int Next_high; // edx
  int v16; // r8d
  _DWORD v17[2]; // [rsp+20h] [rbp-48h] BYREF
  int *v18; // [rsp+28h] [rbp-40h]
  int v19; // [rsp+30h] [rbp-38h] BYREF
  __int64 v20; // [rsp+34h] [rbp-34h]

  v17[1] = 0;
  NtfsDeleteAttributeRecord((__int64)a1, a2, 7, a5);
  v9 = *(_QWORD *)(a2 + 96);
  v20 = *(_QWORD *)(a2 + 8);
  v18 = &v19;
  v19 = a3;
  v17[0] = 12;
  NtOfsDeleteRecords(a1, *(_QWORD *)(v9 + 152), v10, (int)v17);
  v11 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)a2, 1);
  v12 = ~(unsigned __int16)*((_DWORD *)&v11[2].Next + 3) & 0x400;
  *((_DWORD *)&v11[2].Next + 3) |= v12;
  v13 = *(_DWORD *)(a2 + 176);
  HIDWORD(v11->Next) |= 0x10u;
  *((_DWORD *)&v11[2].Next + 2) |= v12 & v13;
  result = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)a2, 1);
  Next_high = HIDWORD(result->Next);
  if ( (Next_high & 0x40) == 0 )
  {
    v16 = *(_DWORD *)(a2 + 180);
    HIDWORD(result->Next) = Next_high | 0x40;
    *((_DWORD *)&result[5].Next + 2) = v16;
  }
  *(_DWORD *)(a2 + 176) &= ~0x400u;
  *(_DWORD *)(a2 + 180) = 0;
  if ( a4 )
    return (PSLIST_ENTRY)NtfsUpdateStandardInformation((__int64)a1, a2, 0LL);
  return result;
}
