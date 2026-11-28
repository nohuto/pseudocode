/*
 * XREFs of SHIsTimewarpEnabledForPath @ 0x18059E74C
 * Callers:
 *     ?GetState@CHistoryCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802B41A0 (-GetState@CHistoryCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     IsFixedDrive @ 0x1801F1360 (IsFixedDrive.c)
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
    if ( (unsigned int)SHGetRestriction(L"Software\\Policies\\Microsoft\\PreviousVersions", 0LL, L"DisableRemotePage") == 1 )
      goto LABEL_9;
  }
  else if ( (unsigned int)SHGetRestriction(L"Software\\Policies\\Microsoft\\PreviousVersions", 0LL, L"DisableLocalPage") == 1
         || !(unsigned int)IsFixedDrive(a1) )
  {
    goto LABEL_9;
  }
  if ( (unsigned int)SHGetRestriction(
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                       0LL,
                       L"NoPreviousVersionsPage") == 1 )
    v5 = 0;
  v2 = v5;
LABEL_9:
  result = 0LL;
  *a2 = v2;
  return result;
}
