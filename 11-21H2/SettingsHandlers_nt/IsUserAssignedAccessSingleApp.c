/*
 * XREFs of IsUserAssignedAccessSingleApp @ 0x180231580
 * Callers:
 *     IsCurrentUserAssignedAccessSingleApp @ 0x1802314D0 (IsCurrentUserAssignedAccessSingleApp.c)
 * Callees:
 *     GetAssignedAccessTypeForUser @ 0x1802310C8 (GetAssignedAccessTypeForUser.c)
 *     GetSidStringFromToken @ 0x1802312E8 (GetSidStringFromToken.c)
 */

_BOOL8 __fastcall IsUserAssignedAccessSingleApp(void *a1)
{
  int AssignedAccessTypeForUser; // eax
  int v3; // ecx
  BOOL v4; // ebx
  HLOCAL hMem[5]; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF

  memset(hMem, 0, 24);
  if ( (int)GetSidStringFromToken(a1, (LPWSTR *)hMem) >= 0 )
  {
    AssignedAccessTypeForUser = GetAssignedAccessTypeForUser(
                                  (unsigned __int16 *)hMem[0],
                                  1,
                                  (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v6);
    v3 = 0;
    if ( AssignedAccessTypeForUser >= 0 )
      v3 = v6;
    v4 = v3 == 1;
    if ( hMem[0] )
      LocalFree(hMem[0]);
    return v4;
  }
  else
  {
    if ( hMem[0] )
      LocalFree(hMem[0]);
    return 0LL;
  }
}
