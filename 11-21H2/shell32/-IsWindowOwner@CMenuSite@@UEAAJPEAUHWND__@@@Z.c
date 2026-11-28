/*
 * XREFs of ?IsWindowOwner@CMenuSite@@UEAAJPEAUHWND__@@@Z @ 0x1805BA3B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CMenuSite::IsWindowOwner(CMenuSite *this, HWND a2)
{
  __int64 v2; // rcx
  _BOOL8 result; // rax

  result = 0;
  if ( *((HWND *)this + 3) != a2 )
  {
    v2 = *((_QWORD *)this + 7);
    if ( !v2 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2) == 1 )
      return 1;
  }
  return result;
}
