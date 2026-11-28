/*
 * XREFs of ?ResetContent@CIconCache@@QEAAXXZ @ 0x18031EC14
 * Callers:
 *     IconCacheRestore @ 0x1800722AC (IconCacheRestore.c)
 * Callees:
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180031074 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180087C50 (DSA_DeleteItem.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x1801AACB2 (-KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z.c)
 */

void __fastcall CIconCache::ResetContent(CIconCache *this)
{
  CIconCache *v1; // rbx
  __int64 v2; // rdi
  struct _HashTable **v3; // rbp
  int *v4; // rax
  int i; // esi
  RECOVERY_ENTRY *ItemPtr; // rax
  __int64 v7; // rcx
  __int64 v8; // rax

  v1 = g_pIconCache;
  v2 = 0LL;
  v3 = (struct _HashTable **)*((_QWORD *)g_pIconCache + 7);
  *((_DWORD *)g_pIconCache + 12) = -1;
  v4 = (int *)*((_QWORD *)v1 + 5);
  if ( v4 )
  {
    for ( i = *v4; --i >= 0; DSA_DeleteItem(*((HDSA *)v1 + 5), i) )
    {
      ItemPtr = (RECOVERY_ENTRY *)DSA_GetItemPtr(*((HDSA *)v1 + 5), i);
      RECOVERY_ENTRY::Destruct(ItemPtr, v3);
    }
  }
  CNonFileTable::KeepN((HDSA *)v1 + 1, *((struct _HashTable ***)v1 + 7), 0);
  CNonFileTable::KeepN((HDSA *)v1 + 3, *((struct _HashTable ***)v1 + 7), 0);
  do
  {
    v8 = Global_WindowsStorage_Untyped_rgshil(v7);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v2 + v8) + 72LL))(*(_QWORD *)(v2 + v8), 0xFFFFFFFFLL);
    v2 += 8LL;
  }
  while ( v2 < 48 );
}
