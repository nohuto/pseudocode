/*
 * XREFs of ??1CRecoveryTable@@QEAA@XZ @ 0x1802C52AC
 * Callers:
 *     ??1CIconCache@@AEAA@XZ @ 0x1802C5244 (--1CIconCache@@AEAA@XZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1802C56E0 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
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
      ItemPtr = (RECOVERY_ENTRY *)((char *)ItemPtr + 24);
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
