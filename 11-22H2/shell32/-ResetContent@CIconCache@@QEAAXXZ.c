/*
 * XREFs of ?ResetContent@CIconCache@@QEAAXXZ @ 0x18031F404
 * Callers:
 *     IconCacheRestore @ 0x180095034 (IconCacheRestore.c)
 * Callees:
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x18000F494 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800B65D0 (DSA_DeleteItem.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x1801AA842 (-KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z.c)
 */

void __fastcall CIconCache::ResetContent(CIconCache *this)
{
  CIconCache *v1; // rbx
  __int64 v2; // rdi
  struct _HashTable **v3; // rbp
  int *v4; // rax
  int i; // esi
  RECOVERY_ENTRY *ItemPtr; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax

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
    v9 = Global_WindowsStorage_Untyped_rgshil(v8, v7);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v2 + v9) + 72LL))(*(_QWORD *)(v2 + v9), 0xFFFFFFFFLL);
    v2 += 8LL;
  }
  while ( v2 < 48 );
}
