/*
 * XREFs of ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180047E80
 * Callers:
 *     <none>
 * Callees:
 *     CreationThreadDispatcher::RunSync__lambda_2af603d0a1e9ddcdda021fedadba6951___ @ 0x180047EC8 (CreationThreadDispatcher--RunSync__lambda_2af603d0a1e9ddcdda021fedadba6951___.c)
 */

__int64 __fastcall BackTracker::TargetChanged(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  v3 = a1 - 120;
  if ( *(_DWORD *)(a1 + 408) <= 1u )
    return 2147947423LL;
  v4 = *(_QWORD *)(a1 + 384);
  v7 = a2;
  v6 = v3;
  v8 = a3;
  CreationThreadDispatcher::RunSync__lambda_2af603d0a1e9ddcdda021fedadba6951___(v4, &v6);
  return 0LL;
}
