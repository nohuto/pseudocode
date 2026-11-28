/*
 * XREFs of ?_IsItemInDSA@CAppSuggestedLocationsFolderEnum@@AEAAHPEAUIShellItem@@@Z @ 0x180424F50
 * Callers:
 *     ?_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@PEAIH@Z @ 0x180424E44 (-_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROP.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::_IsItemInDSA(
        CAppSuggestedLocationsFolderEnum *this,
        struct IShellItem *a2)
{
  unsigned int v2; // ebx
  int i; // edi
  struct _DSA *v6; // rcx
  int v7; // eax
  _QWORD *ItemPtr; // rax
  _BYTE v10[8]; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  for ( i = 0; ; ++i )
  {
    v6 = (struct _DSA *)*((_QWORD *)this + 4);
    v7 = v6 ? *(_DWORD *)v6 : 0;
    if ( i >= v7 )
      break;
    ItemPtr = DSA_GetItemPtr(v6, i);
    if ( !((unsigned int (__fastcall *)(struct IShellItem *, _QWORD, __int64, _BYTE *))a2->lpVtbl->Compare)(
            a2,
            ItemPtr[1],
            0x10000000LL,
            v10) )
      return 1;
  }
  return v2;
}
