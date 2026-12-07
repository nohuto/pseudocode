/*
 * XREFs of IsCurrentUserAssignedAccessSingleAppClassicApp
 * Callers:
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     GetSidStringFromToken
 *     IsUserSidAssignedAccessSingleAppClassicApp
 */

_BOOL8 IsCurrentUserAssignedAccessSingleAppClassicApp()
{
  BOOL v0; // ebx
  LPWSTR v2[5]; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  memset(v2, 0, 24);
  if ( (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, v2) >= 0 )
  {
    v0 = IsUserSidAssignedAccessSingleAppClassicApp(v2[0]);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v2);
  return v0;
}
