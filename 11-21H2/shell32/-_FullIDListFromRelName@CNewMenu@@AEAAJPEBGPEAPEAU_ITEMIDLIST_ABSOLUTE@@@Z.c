/*
 * XREFs of ?_FullIDListFromRelName@CNewMenu@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18054949C
 * Callers:
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x180548F54 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x18000E4D0 (-_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ.c)
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D05F0 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x18022EB00 (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 */

__int64 __fastcall CNewMenu::_FullIDListFromRelName(
        const ITEMIDLIST **this,
        const unsigned __int16 *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  struct INewItemAdvisor *Advisor; // rax
  struct INewItemAdvisor *v7; // rsi
  int v8; // ebx
  int v9; // ebx
  unsigned int *ppv; // [rsp+20h] [rbp-68h]
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  struct IShellFolder *v13; // [rsp+48h] [rbp-40h] BYREF

  *a3 = 0LL;
  pv = 0LL;
  Advisor = CNewMenu::_GetAdvisor((CNewMenu *)this);
  v7 = Advisor;
  if ( Advisor
    && (v8 = (*(__int64 (__fastcall **)(struct INewItemAdvisor *, const unsigned __int16 *, _QWORD, LPVOID *))(*(_QWORD *)Advisor + 40LL))(
               Advisor,
               a2,
               0LL,
               &pv),
        (*(void (__fastcall **)(struct INewItemAdvisor *))(*(_QWORD *)v7 + 16LL))(v7),
        v8 >= 0)
    || (v9 = SHBindToObject(0LL, this[9], 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v13), v9 >= 0)
    && (v9 = ParseDisplayNameChild(v13, 0LL, 0LL, a2, ppv, (struct _ITEMID_CHILD **)&pv),
        ((void (__fastcall *)(struct IShellFolder *))v13->lpVtbl->Release)(v13),
        v9 >= 0) )
  {
    v9 = SHILCombine(this[9], (const ITEMIDLIST *)pv, a3);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v9;
}
