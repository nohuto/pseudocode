/*
 * XREFs of ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_CloseBurnerView@CCDBurn@@AEAAXXZ
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z
 *     ?_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 *     __security_check_cookie
 *     ILCreateFromPathEx
 */

__int64 __fastcall CCDBurn::_GetIDListForVolumeName(char *a1, LPITEMIDLIST *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  WCHAR pszRoot[2]; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  result = CCDBurn::_GetDriveIndexForVolumeName(a1, (int *)pszRoot);
  if ( (int)result >= 0 )
  {
    PathBuildRootW(pszRoot, *(int *)pszRoot);
    if ( pszRoot[0] )
    {
      return ILCreateFromPathEx(pszRoot, v4, 2, a2, 0LL);
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
