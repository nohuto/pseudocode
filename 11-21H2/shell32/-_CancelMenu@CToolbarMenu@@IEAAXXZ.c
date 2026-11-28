/*
 * XREFs of ?_CancelMenu@CToolbarMenu@@IEAAXXZ @ 0x1805D933C
 * Callers:
 *     ?OnWinEvent@CToolbarMenu@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1805D9210 (-OnWinEvent@CToolbarMenu@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007A1A0 (-QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
