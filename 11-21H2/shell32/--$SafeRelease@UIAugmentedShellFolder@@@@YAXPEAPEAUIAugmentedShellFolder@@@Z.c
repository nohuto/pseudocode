/*
 * XREFs of ??$SafeRelease@UIAugmentedShellFolder@@@@YAXPEAPEAUIAugmentedShellFolder@@@Z @ 0x1805D0C80
 * Callers:
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x1805D0F24 (--1CMenuSFToolbar@@MEAA@XZ.c)
 *     ?SetShellFolder@CMenuSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805D2D40 (-SetShellFolder@CMenuSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IAugmentedShellFolder>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
