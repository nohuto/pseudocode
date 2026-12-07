/*
 * XREFs of ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z
 * Callers:
 *     ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z
 *     ?ResetContent@CIconCache@@QEAAXXZ
 * Callees:
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 *     LookupItemInHashTable
 */

void __fastcall CNonFileTable::KeepN(HDSA *this, struct _HashTable **a2, unsigned int a3)
{
  unsigned int v6; // ebx
  const WCHAR **ItemPtr; // rax

  if ( *this )
  {
    v6 = *(_DWORD *)*this;
  }
  else
  {
    v6 = 0;
  }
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
