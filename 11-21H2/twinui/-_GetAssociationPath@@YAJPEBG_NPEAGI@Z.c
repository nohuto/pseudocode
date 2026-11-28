/*
 * XREFs of ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x1803E5920
 * Callers:
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x180128ED0 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     SetUserChoice__lambda_2cf137ae2e79a310d11582fbed5d7070___ @ 0x1803E5AFC (SetUserChoice__lambda_2cf137ae2e79a310d11582fbed5d7070___.c)
 *     SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x1803E5C74 (SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetAssociationPath(const unsigned __int16 *a1, char a2, unsigned __int16 *a3)
{
  const unsigned __int16 *v4; // r8

  v4 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
  if ( !a2 )
    v4 = L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
  return StringCchPrintfW(a3, 260LL, v4, a1);
}
