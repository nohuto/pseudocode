/*
 * XREFs of ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x18007058C
 * Callers:
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x18007149C (-_DestroyView@CDefView@@AEAAJH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800705FC (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x18009D894 (DSA_Destroy.c)
 *     DSA_DeleteItem @ 0x1800B65D0 (DSA_DeleteItem.c)
 */

void __fastcall CDefView::_RemoveCopyHook(HWND *this)
{
  struct _DSA *v2; // rcx
  int v3; // ebx
  HWND *ItemPtr; // rax
  HWND *v5; // rdi
  _QWORD *v6; // rax
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  AcquireSRWLockExclusive(&g_srwDefViewCopyHookLock);
  v2 = g_hdsaDefViewCopyHook;
  if ( !g_hdsaDefViewCopyHook )
    goto LABEL_2;
  v3 = *(_DWORD *)g_hdsaDefViewCopyHook - 1;
  if ( v3 < 0 )
    goto LABEL_2;
  while ( 1 )
  {
    ItemPtr = (HWND *)DSA_GetItemPtr(v2, v3);
    v5 = ItemPtr;
    if ( !ItemPtr )
      goto LABEL_7;
    if ( !IsWindow(*ItemPtr) )
    {
      DSA_DeleteItem(g_hdsaDefViewCopyHook, v3);
      goto LABEL_7;
    }
    if ( *v5 == this[87] && v5[1] == (HWND)this )
      break;
LABEL_7:
    if ( --v3 < 0 )
      goto LABEL_2;
    v2 = g_hdsaDefViewCopyHook;
  }
  v6 = DSA_GetItemPtr(g_hdsaDefViewCopyHook, v3);
  if ( v6 )
  {
    v7 = v6[1];
    DSA_DeleteItem(g_hdsaDefViewCopyHook, v3);
    if ( !*(_DWORD *)g_hdsaDefViewCopyHook )
    {
      DSA_Destroy(g_hdsaDefViewCopyHook);
      g_hdsaDefViewCopyHook = 0LL;
    }
  }
LABEL_2:
  ReleaseSRWLockExclusive(&g_srwDefViewCopyHookLock);
  SafeRelease<IShellView>(&v7);
}
