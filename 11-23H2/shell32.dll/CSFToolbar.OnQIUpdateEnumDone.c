/*
 * XREFs of ?OnQIUpdateEnumDone@CSFToolbar@@UEAAJPEAUMN_BKGDENUMDONEDATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSFToolbar::OnQIUpdateEnumDone(HDPA *this, struct _DPA ***a2)
{
  HDPA *v4; // rbx

  if ( *((_DWORD *)a2 + 2) == *((_DWORD *)this + 49) )
  {
    v4 = this - 22;
    CSFToolbar::_FilterAndMergeDPA((CSFToolbar *)(this - 22), **a2, this[14]);
    (*((void (__fastcall **)(HDPA *, struct _DPA *, HDPA))*v4 + 13))(v4, **a2, this[14]);
  }
  return 0LL;
}
