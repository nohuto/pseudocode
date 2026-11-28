/*
 * XREFs of IsCurrentUserAssignedAccessSingleAppClassicApp @ 0x1802314F0
 * Callers:
 *     <none>
 * Callees:
 *     GetAssignedAccessTypeForUser @ 0x1802310C8 (GetAssignedAccessTypeForUser.c)
 *     GetSidStringFromToken @ 0x1802312E8 (GetSidStringFromToken.c)
 */

__int64 IsCurrentUserAssignedAccessSingleAppClassicApp()
{
  unsigned int v0; // ebx
  int AssignedAccessTypeForUser; // eax
  int v2; // ecx
  unsigned int v3; // edi
  HLOCAL hMem[5]; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+50h] [rbp+8h] BYREF

  v0 = 0;
  memset(hMem, 0, 24);
  if ( (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, (LPWSTR *)hMem) >= 0 )
  {
    AssignedAccessTypeForUser = GetAssignedAccessTypeForUser(
                                  (unsigned __int16 *)hMem[0],
                                  1,
                                  (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v6);
    v2 = 0;
    v3 = 0;
    if ( AssignedAccessTypeForUser >= 0 )
      v2 = v6;
    LOBYTE(v3) = v2 == 3;
    if ( hMem[0] )
      LocalFree(hMem[0]);
    return v3;
  }
  else if ( hMem[0] )
  {
    LocalFree(hMem[0]);
  }
  return v0;
}
