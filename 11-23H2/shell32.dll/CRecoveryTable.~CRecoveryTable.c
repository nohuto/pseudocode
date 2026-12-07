/*
 * XREFs of ??1CRecoveryTable@@QEAA@XZ
 * Callers:
 *     ??1CIconCache@@AEAA@XZ
 * Callees:
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z
 *     DSA_Destroy
 *     DSA_GetItemPtr
 */

void __fastcall CRecoveryTable::~CRecoveryTable(HDSA *this)
{
  struct _DSA *v2; // rcx
  __int64 v3; // rdi
  RECOVERY_ENTRY *ItemPtr; // rsi

  v2 = *this;
  if ( v2 )
  {
    v3 = *(unsigned int *)v2;
  }
  else
  {
    v3 = 0LL;
  }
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
