/*
 * XREFs of ??1CRecoveryTable@@QEAA@XZ @ 0x18031EA9C
 * Callers:
 *     ??1CIconCache@@AEAA@XZ @ 0x18031EA34 (--1CIconCache@@AEAA@XZ.c)
 * Callees:
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x18000F494 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x18009D894 (DSA_Destroy.c)
 */

void __fastcall CRecoveryTable::~CRecoveryTable(HDSA *this)
{
  struct _DSA *v2; // rcx
  __int64 v3; // rdi
  RECOVERY_ENTRY *ItemPtr; // rsi

  v2 = *this;
  if ( v2 )
    v3 = *(unsigned int *)v2;
  else
    v3 = 0LL;
  ItemPtr = (RECOVERY_ENTRY *)DSA_GetItemPtr(v2, 0);
  if ( (int)v3 > 0 )
  {
    do
    {
      RECOVERY_ENTRY::Destruct(ItemPtr, 0LL);
      ItemPtr = (RECOVERY_ENTRY *)((char *)ItemPtr + 32);
      --v3;
    }
    while ( v3 );
  }
  if ( *this )
  {
    DSA_Destroy(*this);
    *this = 0LL;
  }
}
