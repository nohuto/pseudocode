/*
 * XREFs of ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x1800DBDB8
 * Callers:
 *     ?Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z @ 0x1800DBD1C (-Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x1802C60D4 (-ResetContent@CIconCache@@QEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     LookupItemInHashTable @ 0x1800AF640 (LookupItemInHashTable.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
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
