/*
 * XREFs of ?InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180665330
 * Callers:
 *     ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z @ 0x18066CA70 (-_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z.c)
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ @ 0x18066CC68 (-_InternalInit@CQuickLinks@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ILIsParentCSIDL @ 0x180667FE8 (ILIsParentCSIDL.c)
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180671C70 (-SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CISFBand::InitializeSFB(CISFBand *this, IUnknown *a2, ITEMIDLIST *a3)
{
  __int64 result; // rax

  if ( a3 && ((unsigned int)ILIsParentCSIDL(10, a3) || (unsigned int)ILIsParentCSIDL(32, a3)) )
    return 2147942487LL;
  result = CSFToolbar::SetShellFolder((CISFBand *)((char *)this - 168), a2, a3);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 21) + 376LL))((char *)this - 168);
  return result;
}
