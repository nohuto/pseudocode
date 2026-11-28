/*
 * XREFs of ?FindItemKey@CItemStore@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUtagITEMKEY@@@Z @ 0x1804901A0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x180325CD0 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 */

__int64 __fastcall CItemStore::FindItemKey(
        CItemStore *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        struct tagITEMKEY *a4)
{
  int v8; // ebx
  int v9; // edi
  struct _DSA *v10; // rcx
  int v11; // eax
  _BYTE *ItemPtr; // rax
  _BYTE *v13; // rsi
  const struct _ITEMIDLIST_RELATIVE *v14; // rax
  int v15; // eax

  *(_QWORD *)a4 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  v8 = 0;
LABEL_2:
  v9 = -2147467259;
  do
  {
    v10 = (struct _DSA *)*((_QWORD *)this + 7);
    v11 = v10 ? *(_DWORD *)v10 : 0;
    if ( v8 >= v11 )
      break;
    ItemPtr = DSA_GetItemPtr(v10, v8);
    v13 = ItemPtr;
    if ( ItemPtr )
    {
      if ( (ItemPtr[16] & 1) != 0 )
      {
        v14 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)ItemPtr + 24LL))(*(_QWORD *)ItemPtr);
        v15 = SHCompareIDs(a2, 0x10000000LL, a3, v14, 0LL);
        v9 = v15;
        if ( v15 >= 0 )
        {
          if ( (_WORD)v15 )
          {
            ++v8;
            goto LABEL_2;
          }
          *(_DWORD *)a4 = v8;
          *((_DWORD *)a4 + 1) = *((_DWORD *)v13 + 16);
          break;
        }
      }
    }
    ++v8;
  }
  while ( v9 < 0 );
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  return (unsigned int)v9;
}
