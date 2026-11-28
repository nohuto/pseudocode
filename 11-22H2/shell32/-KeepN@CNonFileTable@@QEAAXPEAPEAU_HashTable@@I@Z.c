/*
 * XREFs of ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x1801AA842
 * Callers:
 *     ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z @ 0x180070934 (-AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x18031F404 (-ResetContent@CIconCache@@QEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800B65D0 (DSA_DeleteItem.c)
 *     LookupItemInHashTable @ 0x1800C59A0 (LookupItemInHashTable.c)
 */

void __fastcall CNonFileTable::KeepN(HDSA *this, struct _HashTable **a2, unsigned int a3)
{
  unsigned int v6; // ebx
  const WCHAR **ItemPtr; // rax

  if ( *this )
    v6 = *(_DWORD *)*this;
  else
    v6 = 0;
  while ( v6 > a3 )
  {
    if ( *((_QWORD *)DSA_GetItemPtr(*this, --v6) + 2) )
    {
      ItemPtr = (const WCHAR **)DSA_GetItemPtr(*this, v6);
      LookupItemInHashTable((__int64 *)a2, ItemPtr[2], 2);
    }
    DSA_DeleteItem(*this, v6);
  }
}
