/*
 * XREFs of NtUserDwmGetRemoteSessionOcclusionEvent
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 *     UserSetLastStatus
 */

HANDLE __fastcall NtUserDwmGetRemoteSessionOcclusionEvent(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF

  Handle = 0LL;
  if ( (unsigned int)UserUnsafeIsCurrentProcessDwm(a1, a2, a3) )
  {
    v3 = ObOpenObjectByPointer(
           gpRemoteSessionOcclusionEvent,
           0,
           0LL,
           0x1F0003u,
           (POBJECT_TYPE)ExEventObjectType,
           1,
           &Handle);
    if ( v3 < 0 )
    {
      UserSetLastStatus(v3, 1);
    }
  }
  else
  {
    UserSetLastError(5);
  }
  return Handle;
}
