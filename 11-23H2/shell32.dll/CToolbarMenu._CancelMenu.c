/*
 * XREFs of ?_CancelMenu@CToolbarMenu@@IEAAXXZ
 * Callers:
 *     ?OnWinEvent@CToolbarMenu@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z
 * Callees:
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CToolbarMenu::_CancelMenu(CMenuBand **this)
{
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)CMenuBand::QueryInterface(this[5], &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4, &ppv) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 72LL))(ppv, 1LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
