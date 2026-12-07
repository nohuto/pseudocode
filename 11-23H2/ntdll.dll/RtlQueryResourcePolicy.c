/*
 * XREFs of RtlQueryResourcePolicy
 * Callers:
 *     RtlpCreateLowFragHeap
 *     RtlpHpInitializePerfPolicies
 *     RtlpHpLfhContextInitialize
 * Callees:
 *     RtlGetNtSystemRoot
 *     RtlGetSuiteMask
 *     RtlpQueryDiskSpacePolicy
 *     RtlpQueryDiskSpeedPolicy
 *     RtlpQueryDiskWriteConstraintPolicy
 *     RtlpQueryPhysicalMemoryPolicy
 *     RtlRunOnceExecuteOnce
 */

__int64 __fastcall RtlQueryResourcePolicy(int a1, int a2, int *a3, __int64 a4)
{
  int v8; // ebx
  int v9; // ebx
  unsigned __int16 *NtSystemRoot; // rax
  PWSTR v11; // rax

  if ( !a3 || a2 )
  {
    return 3221225485LL;
  }
  RtlRunOnceExecuteOnce(&RtlpTestHookInit, RtlpTestHookInitialize, 0LL, 0LL);
  if ( !a1 )
  {
    if ( a4 == 4 )
    {
      return RtlpQueryPhysicalMemoryPolicy(a3);
    }
    return 3221225485LL;
  }
  v8 = a1 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( !v9 )
    {
      if ( a4 == 4 )
      {
        return RtlpQueryDiskSpeedPolicy(a3);
      }
      return 3221225485LL;
    }
    if ( v9 != 1 )
    {
      return 3221225475LL;
    }
    if ( a4 == 4 )
    {
      NtSystemRoot = RtlGetNtSystemRoot();
      return RtlpQueryDiskWriteConstraintPolicy(NtSystemRoot, a3);
    }
    return 3221225485LL;
  }
  if ( a4 != 4 )
  {
    return 3221225485LL;
  }
  if ( (RtlGetSuiteMask() & 0x10000) != 0 )
  {
    v11 = L"C:\\data\\programs\\windowsapps";
  }
  else
  {
    v11 = RtlGetNtSystemRoot();
  }
  return RtlpQueryDiskSpacePolicy((__int64)v11, a3);
}
