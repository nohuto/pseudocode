/*
 * XREFs of ?GetDefaultCheckState@NavPanePinnedFolderOptionBase@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPolicy_UserDevice@@YAJPEBG0PEAPEAUPMPolicyRetrievedInfo@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall NavPanePinnedFolderOptionBase::GetDefaultCheckState(NavPanePinnedFolderOptionBase *this, int *a2)
{
  BOOL v4; // ebx
  int Policy_UserDevice; // eax
  struct PMPolicyRetrievedInfo *v6; // rcx
  struct PMPolicyRetrievedInfo *v8; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v8 = 0LL;
  v4 = 1;
  Policy_UserDevice = GetPolicy_UserDevice((const unsigned __int16 *)this, L"SetAllowedFolderLocations", &v8);
  v6 = v8;
  if ( Policy_UserDevice >= 0 && *((_DWORD *)v8 + 4) )
  {
    v4 = (*((_DWORD *)v8 + 4) & *((_DWORD *)this + 6)) == *((_DWORD *)this + 6);
  }
  *a2 = v4;
  if ( v6 )
  {
    PolicyManager_FreeGetPolicyData();
  }
  return 0LL;
}
