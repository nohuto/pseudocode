/*
 * XREFs of ?_SetTakeOwnershipPrivilege@@YAJPEAX@Z
 * Callers:
 *     ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z
 * Callees:
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall _SetTakeOwnershipPrivilege(void *a1)
{
  unsigned int v1; // ebx
  _TOKEN_PRIVILEGES v3; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  v3.PrivilegeCount = 1;
  v3.Privileges[0].Luid = (LUID)9LL;
  v3.Privileges[0].Attributes = 2;
  if ( !AdjustTokenPrivileges(a1, 0, &v3, 0x10u, 0LL, 0LL) )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v1;
}
