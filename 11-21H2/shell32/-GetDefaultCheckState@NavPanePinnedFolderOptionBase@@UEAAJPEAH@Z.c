/*
 * XREFs of ?GetDefaultCheckState@NavPanePinnedFolderOptionBase@@UEAAJPEAH@Z @ 0x18011CC30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall NavPanePinnedFolderOptionBase::GetDefaultCheckState(NavPanePinnedFolderOptionBase *this, int *a2)
{
  BOOL v4; // ebx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v6 = 0;
  v4 = 1;
  if ( (int)PolicyManager_GetPolicyInt(L"FileExplorer", L"SetAllowedFolderLocations", &v6) >= 0 && v6 )
    v4 = (v6 & *((_DWORD *)this + 6)) == *((_DWORD *)this + 6);
  *a2 = v4;
  return 0LL;
}
