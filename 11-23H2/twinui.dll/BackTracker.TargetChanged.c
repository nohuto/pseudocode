/*
 * XREFs of ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     CreationThreadDispatcher::RunSync__lambda_2af603d0a1e9ddcdda021fedadba6951___
 */

__int64 __fastcall BackTracker::TargetChanged(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v3 = a1 - 120;
  if ( *(_DWORD *)(a1 + 408) <= 1u )
  {
    return 2147947423LL;
  }
  v4 = *(_QWORD *)(a1 + 384);
  DWORD2(v6) = a2;
  *(_QWORD *)&v6 = v3;
  v7 = a3;
  CreationThreadDispatcher::RunSync__lambda_2af603d0a1e9ddcdda021fedadba6951___(v4, &v6);
  return 0LL;
}
