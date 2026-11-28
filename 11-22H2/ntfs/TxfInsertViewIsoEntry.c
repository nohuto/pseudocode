/*
 * XREFs of TxfInsertViewIsoEntry @ 0x1C0282D1C
 * Callers:
 *     TxfInsertReparseIsoEntry @ 0x1C0282C3C (TxfInsertReparseIsoEntry.c)
 * Callees:
 *     NtfsAddStructToRollbackList @ 0x1C0134400 (NtfsAddStructToRollbackList.c)
 */

_DWORD *__fastcall TxfInsertViewIsoEntry(
        __int64 a1,
        _RTL_AVL_TABLE *a2,
        void *a3,
        __int64 a4,
        int a5,
        BOOLEAN *NewElement)
{
  _DWORD *inserted; // rax
  _DWORD *v9; // rbx
  _WORD *v10; // rax
  int v11; // ecx

  inserted = RtlInsertElementGenericTableAvl(a2, a3, 0x1Cu, NewElement);
  v9 = inserted;
  if ( *NewElement || !a5 )
  {
    v10 = NtfsAddStructToRollbackList(a1, 1832, (__int64)inserted, 1);
    v11 = *((_DWORD *)v10 + 1);
    if ( *NewElement )
    {
      *((_DWORD *)v10 + 1) = v11 | 1;
      *((_QWORD *)v10 + 5) = a2;
    }
    else if ( (v11 & 2) == 0 )
    {
      *((_DWORD *)v10 + 1) = v11 | 2;
      *((_DWORD *)v10 + 8) = *v9;
    }
  }
  return v9;
}
