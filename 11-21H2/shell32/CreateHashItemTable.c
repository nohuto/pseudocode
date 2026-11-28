/*
 * XREFs of CreateHashItemTable @ 0x1800AF55C
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x18008894C (-Initialize@CIconCache@@QEAAJXZ.c)
 *     GetGlobalHashTable @ 0x1801E7BB0 (GetGlobalHashTable.c)
 * Callees:
 *     _CreateHashTable @ 0x1800AF5B0 (_CreateHashTable.c)
 */

_QWORD *CreateHashItemTable()
{
  _QWORD *v0; // rbx
  void *HashTable; // rdi
  _QWORD *v2; // rax

  v0 = 0LL;
  HashTable = (void *)CreateHashTable(0LL, 0LL);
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
