/*
 * XREFs of ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z
 * Callers:
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z
 *     SetUserChoice__lambda_415cb12ead7aeb52c024b418900cf059___
 *     SetUserChoiceAndHash__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 */

__int64 __fastcall _GetAssociationPath(const unsigned __int16 *a1, char a2, unsigned __int16 *a3)
{
  const unsigned __int16 *v4; // r8

  v4 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
  if ( !a2 )
  {
    v4 = L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
  }
  return StringCchPrintfW(a3, 260LL, v4, a1);
}
