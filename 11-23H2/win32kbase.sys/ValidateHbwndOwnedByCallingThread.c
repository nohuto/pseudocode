/*
 * XREFs of ValidateHbwndOwnedByCallingThread
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 *     ValidateHbwnd
 */

__int64 __fastcall ValidateHbwndOwnedByCallingThread(unsigned __int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  struct tagTHREADINFO *v4; // rbx

  v2 = ValidateHbwnd(a1, a2);
  v3 = v2;
  if ( v2 )
  {
    v4 = *(struct tagTHREADINFO **)(v2 + 16);
    if ( v4 != PtiCurrentShared() )
    {
      UserSetLastError(1400);
      return 0LL;
    }
  }
  else
  {
    UserSetLastError(1400);
  }
  return v3;
}
