/*
 * XREFs of ?_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z @ 0x180346740
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180344D4C (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSetSelectPathA@CBrowseForFolder@@AEAAJPEBD@Z @ 0x1803466D8 (-_OnSetSelectPathA@CBrowseForFolder@@AEAAJPEBD@Z.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180027EA0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x1803461F8 (-_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_OnSetSelectPathW(CBrowseForFolder *this, PCWSTR pszPath)
{
  int v3; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v3 >= 0 )
  {
    v3 = CBrowseForFolder::_OnPidlNavigation(this, (IUnknown *)ppv, 2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
