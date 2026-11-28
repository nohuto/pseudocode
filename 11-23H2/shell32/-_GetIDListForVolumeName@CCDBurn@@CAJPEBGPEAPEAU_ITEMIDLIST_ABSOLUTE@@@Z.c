/*
 * XREFs of ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180267250
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x18006E720 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_CloseBurnerView@CCDBurn@@AEAAXXZ @ 0x180262AFC (-_CloseBurnerView@CCDBurn@@AEAAXXZ.c)
 *     ?_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z @ 0x18026979C (-_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x18026BCFC (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18026D0C8 (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ILCreateFromPathEx @ 0x1801AB218 (ILCreateFromPathEx.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180266AE4 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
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
      return ILCreateFromPathEx(pszRoot, v4, 2u, a2, 0LL);
    else
      return 2147500037LL;
  }
  return result;
}
