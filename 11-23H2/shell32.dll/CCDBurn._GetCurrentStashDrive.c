/*
 * XREFs of ?_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z
 * Callers:
 *     ?_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_HDFullSetText@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z
 * Callees:
 *     ?_GetCurrentStashFolder@CCDBurn@@CAJPEAGIH@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::_GetCurrentStashDrive(char *a1, __int64 a2)
{
  unsigned int v2; // esi
  int CurrentStashFolder; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  v2 = a2;
  *(_WORD *)a1 = 0;
  CurrentStashFolder = CCDBurn::_GetCurrentStashFolder((char *)pszPath, a2, 1);
  if ( CurrentStashFolder >= 0 && PathCchStripToRoot(pszPath, 0x104uLL) >= 0 )
  {
    return (unsigned int)StringCchCopyW(a1, v2, (char *)pszPath);
  }
  return (unsigned int)CurrentStashFolder;
}
