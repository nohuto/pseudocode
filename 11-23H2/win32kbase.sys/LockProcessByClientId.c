/*
 * XREFs of LockProcessByClientId
 * Callers:
 *     ?GetSensorHostingProcessHandle@CBaseInput@@IEBAPEAXXZ
 *     NtUserSetProcessLaunchForegroundPolicy
 *     PpiFromProcessId
 *     ProcessInfoFromPID
 * Callees:
 *     LockProcessByClientIdEx
 */

__int64 __fastcall LockProcessByClientId(void *a1, PEPROCESS *a2)
{
  __int64 v3; // rcx
  int v4; // edi
  _DWORD *v5; // rax
  int v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v7 = -1;
  v4 = LockProcessByClientIdEx(a1, a2, &v7);
  if ( v4 < 0 )
  {
    return (unsigned int)v4;
  }
  v5 = (_DWORD *)SGDGetUserSessionState(v3);
  if ( v7 == *v5 )
  {
    return (unsigned int)v4;
  }
  ObfDereferenceObject(*a2);
  *a2 = 0LL;
  return 3221225473LL;
}
