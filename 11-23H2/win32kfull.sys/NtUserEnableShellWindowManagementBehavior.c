/*
 * XREFs of NtUserEnableShellWindowManagementBehavior
 * Callers:
 *     <none>
 * Callees:
 *     IAMThreadAccessGranted
 *     UserSetLastError
 */

LOGICAL NtUserEnableShellWindowManagementBehavior(ULONG_PTR Param1, ULONG_PTR Param2)
{
  int v2; // esi
  int v3; // edi
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r10d
  LOGICAL v10; // ebx
  int v11; // eax
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9

  v2 = Param2;
  v3 = Param1;
  EnterCrit(0LL, 0LL);
  LOBYTE(v4) = IAMThreadAccessGranted(gptiCurrent);
  v10 = 0;
  if ( !v4 )
  {
    v13 = 5;
LABEL_9:
    UserSetLastError(v13);
    UserSessionSwitchLeaveCrit(v15, v14, v16, v17);
    return 0;
  }
  if ( (v2 & 0xFFFFE00) != 0 )
  {
    v13 = 87;
    goto LABEL_9;
  }
  v11 = v2 & v3 | v9 & ~v3;
  if ( v11 && !*(_QWORD *)(v8 + 328) )
  {
    *(_DWORD *)(v8 + 336) = 0;
    UserSetLastError(5023);
  }
  else
  {
    *(_DWORD *)(v8 + 336) = v11;
    v10 = 1;
  }
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v10;
}
