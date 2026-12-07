/*
 * XREFs of _DwmCheckProcessSession
 * Callers:
 *     NtUserCheckProcessSession
 * Callees:
 *     LockProcessByClientIdEx
 */

__int64 __fastcall DwmCheckProcessSession(int a1)
{
  __int64 v1; // rcx
  int v2; // ebx
  _DWORD *v3; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF
  PVOID Object; // [rsp+38h] [rbp+10h] BYREF

  Object = 0LL;
  v5 = 0;
  v2 = LockProcessByClientIdEx((void *)a1, (PEPROCESS *)&Object, &v5);
  if ( v2 >= 0 )
  {
    v3 = (_DWORD *)SGDGetUserSessionState(v1);
    if ( v5 != *v3 )
    {
      v2 = -1073741823;
    }
    ObfDereferenceObject(Object);
  }
  return (unsigned int)v2;
}
