/*
 * XREFs of ?GetState@CPlayAll@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802B4450
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z @ 0x1802B7CD4 (-_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z.c)
 */

__int64 __fastcall CPlayAll::GetState(CPlayAll *this, struct IShellItemArray *a2, __int64 a3, unsigned int *a4)
{
  return _CanPlay(*((_QWORD *)this - 1), a2, a3, a4, 14);
}
