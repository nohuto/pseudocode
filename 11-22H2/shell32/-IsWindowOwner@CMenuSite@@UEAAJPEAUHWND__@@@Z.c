/*
 * XREFs of ?IsWindowOwner@CMenuSite@@UEAAJPEAUHWND__@@@Z @ 0x180668270
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuSite::IsWindowOwner(HWND *this, HWND a2)
{
  HWND v2; // rcx
  unsigned int v3; // ebx

  if ( this[3] == a2 )
    return 0LL;
  v2 = this[7];
  v3 = 0;
  if ( !v2 )
    return 1LL;
  LOBYTE(v3) = (*(unsigned int (__fastcall **)(HWND))(*(_QWORD *)v2 + 32LL))(v2) == 1;
  return v3;
}
