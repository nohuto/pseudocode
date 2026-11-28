/*
 * XREFs of ?OnWinEvent@CMenuSite@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1805BA400
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuSite::OnWinEvent(CMenuSite *this, HWND a2, unsigned int a3)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 7);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, HWND, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, a2, a3);
  else
    return 0LL;
}
