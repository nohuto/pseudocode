/*
 * XREFs of SHIsTimewarpEnabledForPath
 * Callers:
 *     ?GetState@CHistoryCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     IsFixedDrive
 */

__int64 __fastcall SHIsTimewarpEnabledForPath(const WCHAR *a1, int *a2)
{
  int v2; // ebx
  int v5; // edi
  __int64 result; // rax

  v2 = 0;
  *a2 = 0;
  v5 = 1;
  if ( PathIsNetworkPathW(a1) )
  {
    if ( (unsigned int)SHGetRestriction(
                         (__int64)L"Software\\Policies\\Microsoft\\PreviousVersions",
                         0LL,
                         (__int64)L"DisableRemotePage") == 1 )
    {
      goto LABEL_9;
    }
  }
  else if ( (unsigned int)SHGetRestriction(
                            (__int64)L"Software\\Policies\\Microsoft\\PreviousVersions",
                            0LL,
                            (__int64)L"DisableLocalPage") == 1
         || !(unsigned int)IsFixedDrive(a1) )
  {
    goto LABEL_9;
  }
  if ( (unsigned int)SHGetRestriction(
                       (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                       0LL,
                       (__int64)L"NoPreviousVersionsPage") == 1 )
  {
    v5 = 0;
  }
  v2 = v5;
LABEL_9:
  result = 0LL;
  *a2 = v2;
  return result;
}
