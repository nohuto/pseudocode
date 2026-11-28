/*
 * XREFs of ?GetItemCount@CItemStore@@UEAAJW4ITEM_FLAGS@@0PEAH@Z @ 0x1804908C0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemStore::GetItemCount(__int64 a1, int a2, int a3, _DWORD *a4)
{
  int *v8; // rax
  int v9; // ebx
  int i; // edi
  _BYTE *ItemPtr; // rax

  *a4 = 0;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v8 = *(int **)(a1 + 56);
  if ( v8 )
  {
    v9 = *v8;
    for ( i = 0; i < v9; ++i )
    {
      ItemPtr = DSA_GetItemPtr(*(HDSA *)(a1 + 56), i);
      if ( ItemPtr && (ItemPtr[16] & 1) != 0 && (*((_DWORD *)ItemPtr + 4) & a2) == a3 )
        ++*a4;
    }
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return 0LL;
}
