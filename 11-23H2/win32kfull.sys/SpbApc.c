/*
 * XREFs of ?SpbApc@@YAXPEAX00@Z
 * Callers:
 *     <none>
 * Callees:
 *     GreSaveScreenBits
 */

void __fastcall SpbApc(void *a1, void *a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  void *v9; // [rsp+38h] [rbp+10h] BYREF

  EnterCrit(1LL, 0LL);
  if ( a2 )
  {
    v9 = a2;
    HMAssignmentUnlock((__int64)&v9);
  }
  if ( a3 )
  {
    GreSaveScreenBits(*(_QWORD *)(gpDispInfo + 40LL), 2u, a3, 0LL);
  }
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
}
