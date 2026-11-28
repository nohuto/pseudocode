/*
 * XREFs of ?_GetDisplayNameForAddressBar@CACLIShellFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x1801C1186
 * Callers:
 *     ?_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x1801C135C (-_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x180023050 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

int __fastcall CACLIShellFolder::_GetDisplayNameForAddressBar(
        CACLIShellFolder *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        unsigned __int16 *a4)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  unsigned int v8; // ebx
  int result; // eax
  const ITEMIDLIST *v10; // [rsp+30h] [rbp-38h] BYREF
  signed __int32 v11; // [rsp+38h] [rbp-30h] BYREF

  v10 = a3;
  lpVtbl = a2->lpVtbl;
  v11 = 809500672;
  v8 = 49153;
  if ( ((int (__fastcall *)(struct IShellFolder *, __int64, const ITEMIDLIST **, signed __int32 *))lpVtbl->GetAttributesOf)(
         a2,
         1LL,
         &v10,
         &v11) >= 0
    && (((v11 & 0x30000000) != 0) & !_bittest(&v11, 0x16u)) != 0
    && (*((_BYTE *)this + 636) & 0x40) != 0 )
  {
    v8 = 16385;
  }
  result = DisplayNameOfW((__int64)a2, v10, v8, a4, 0x104u);
  if ( result < 0 )
  {
    result = DisplayNameOfW((__int64)a2, v10, v8 & 0xFFFFBFFF, a4, 0x104u);
    if ( result < 0 )
      return DisplayNameOfW((__int64)a2, v10, 1LL, a4, 0x104u);
  }
  return result;
}
