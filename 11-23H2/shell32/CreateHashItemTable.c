/*
 * XREFs of CreateHashItemTable @ 0x180072510
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x180072854 (-Initialize@CIconCache@@QEAAJXZ.c)
 *     GetGlobalHashTable @ 0x1802484EC (GetGlobalHashTable.c)
 * Callees:
 *     _CreateHashTable @ 0x1800724B0 (_CreateHashTable.c)
 */

_QWORD *CreateHashItemTable()
{
  _QWORD *v0; // rbx
  _DWORD *HashTable; // rdi
  _QWORD *v2; // rax

  v0 = 0LL;
  HashTable = CreateHashTable(0, 0);
  if ( HashTable )
  {
    v2 = LocalAlloc(0x40u, 8uLL);
    v0 = v2;
    if ( v2 )
      *v2 = HashTable;
    else
      LocalFree(HashTable);
  }
  return v0;
}
