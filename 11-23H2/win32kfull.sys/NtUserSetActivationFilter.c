/*
 * XREFs of NtUserSetActivationFilter
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _SetActivationFilter
 *     IAMThreadAccessGranted
 *     IsIAMThread
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetActivationFilter(__int64 a1, int a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v14; // ecx
  char v15; // [rsp+40h] [rbp+18h] BYREF

  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v15);
  LOBYTE(v4) = IAMThreadAccessGranted(gptiCurrent);
  v5 = 0;
  if ( !v4 )
  {
    v14 = 5;
    goto LABEL_8;
  }
  v6 = ValidateHwnd(a1);
  if ( !v6 || (LOBYTE(v7) = IsIAMThread(*(_QWORD *)(v6 + 16)), !v7) )
  {
    v14 = 87;
LABEL_8:
    UserSetLastError(v14);
    goto LABEL_5;
  }
  v5 = SetActivationFilter(v8, a2);
LABEL_5:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v15);
  UserSessionSwitchLeaveCrit(v10, v9, v11, v12);
  return v5;
}
