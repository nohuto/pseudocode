/*
 * XREFs of ?_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_OnSetSelectPathA@CBrowseForFolder@@AEAAJPEBD@Z
 * Callees:
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromParsingName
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
