/*
 * XREFs of ?InitializeWin32PoolTracking@@YAHXZ
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?Create@CLeakTrackingAllocator@NSInstrumentation@@SAPEAV12@PEAX_N@Z
 *     ?IsWin32kRefreshed@@YA_NXZ
 */

__int64 __fastcall InitializeWin32PoolTracking(__int64 a1)
{
  unsigned int v1; // ebx
  char v2; // di
  void *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9

  v1 = 0;
  v2 = 0;
  v3 = (void *)*(unsigned int *)SGDGetUserSessionState(a1);
  if ( (_DWORD)v3 == gServiceSessionId && !gServiceSessionId )
  {
    v2 = IsWin32kRefreshed();
  }
  gpLeakTrackingAllocator = NSInstrumentation::CLeakTrackingAllocator::Create(v3, v2, v4, v5);
  LOBYTE(v1) = gpLeakTrackingAllocator != 0LL;
  return v1;
}
