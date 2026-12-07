/*
 * XREFs of CreateHashItemTable
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ
 *     GetGlobalHashTable
 * Callees:
 *     _CreateHashTable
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
    {
      *v2 = HashTable;
    }
    else
    {
      LocalFree(HashTable);
    }
  }
  return v0;
}
