/*
 * XREFs of NtUserSetFallbackForeground
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _IsTopLevelWindow
 *     _SetFallbackForeground
 *     IAMThreadAccessGranted
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetFallbackForeground(__int64 a1, int a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  char v14; // [rsp+40h] [rbp+18h] BYREF

  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v14);
  LOBYTE(v4) = IAMThreadAccessGranted(gptiCurrent);
  v5 = 0;
  if ( v4 )
  {
    if ( a1 )
    {
      v7 = ValidateHwnd(a1);
      if ( !v7 || (*(_WORD *)(*(_QWORD *)(v7 + 40) + 42LL) & 0x2FFF) == 0x29D || !IsTopLevelWindow(v7) || !a2 )
      {
        goto LABEL_9;
      }
    }
    else
    {
      v8 = 0LL;
      if ( a2 )
      {
LABEL_9:
        v6 = 87;
        goto LABEL_3;
      }
    }
    v5 = SetFallbackForeground(v8, a2);
    goto LABEL_12;
  }
  v6 = 5;
LABEL_3:
  UserSetLastError(v6);
LABEL_12:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v14);
  UserSessionSwitchLeaveCrit(v10, v9, v11, v12);
  return v5;
}
