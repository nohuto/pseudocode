/*
 * XREFs of Mirror_IsProcessRTL
 * Callers:
 *     ?_EditWndProc@CScopeDialog@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 Mirror_IsProcessRTL()
{
  __int64 result; // rax
  DWORD pdwDefaultLayout; // [rsp+20h] [rbp-18h] BYREF

  pdwDefaultLayout = 0;
  if ( !GetProcessDefaultLayout(&pdwDefaultLayout) )
  {
    return 0LL;
  }
  result = 1LL;
  if ( (pdwDefaultLayout & 1) == 0 )
  {
    return 0LL;
  }
  return result;
}
