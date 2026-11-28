/*
 * XREFs of SHChangeMenuWasSentByMe @ 0x18059BCD4
 * Callers:
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1805C6594 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1805D2550 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SHChangeMenuWasSentByMe(__int64 a1, __int64 a2)
{
  return *(_WORD *)a2 >= 0x12u && *(_QWORD *)(a2 + 6) == a1 && *(_DWORD *)(a2 + 14) == GetCurrentProcessId();
}
