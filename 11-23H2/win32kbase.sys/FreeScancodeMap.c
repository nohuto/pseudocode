/*
 * XREFs of FreeScancodeMap
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

__int64 __fastcall FreeScancodeMap(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  __int64 v3; // rcx
  char *v4; // rdx
  __int64 v5; // rcx
  char *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx

  if ( *(_QWORD *)(SGDGetUserSessionState(a1) + 12640) )
  {
    v4 = *(char **)(SGDGetUserSessionState(v1) + 12640);
    if ( v4 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v4);
    }
    *(_QWORD *)(SGDGetUserSessionState(v5) + 12640) = 0LL;
  }
  result = SGDGetUserSessionState(v1);
  if ( *(_QWORD *)(result + 12648) )
  {
    v6 = *(char **)(SGDGetUserSessionState(v3) + 12648);
    if ( v6 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v6);
    }
    *(_QWORD *)(SGDGetUserSessionState(v7) + 12648) = 0LL;
    result = SGDGetUserSessionState(v8);
    *(_DWORD *)(result + 12656) = 0;
  }
  return result;
}
