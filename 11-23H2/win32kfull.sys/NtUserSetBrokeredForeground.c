/*
 * XREFs of NtUserSetBrokeredForeground
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _GetProp
 *     _IsTopLevelWindow
 *     InternalSetProp
 *     IsMessageOnlyWindow
 *     IsWindowBeingDestroyed
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetBrokeredForeground(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v14; // ecx
  char v15; // [rsp+30h] [rbp+8h] BYREF

  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v15);
  v2 = 0;
  if ( !a1 )
  {
    goto LABEL_17;
  }
  v3 = ValidateHwnd(a1);
  v4 = v3;
  if ( !v3 )
  {
    goto LABEL_17;
  }
  if ( !IsTopLevelWindow(v3) )
  {
    goto LABEL_17;
  }
  if ( *(_QWORD *)(v5 + 120) )
  {
    goto LABEL_17;
  }
  if ( (unsigned int)IsWindowBeingDestroyed(v5) )
  {
    goto LABEL_17;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v6 + 40) + 31LL) & 0x10) != 0 )
  {
    goto LABEL_17;
  }
  LOBYTE(v7) = IsMessageOnlyWindow(v6);
  if ( v7 || GetProp(v4, gatomBrokeredForeground, 1u) )
  {
    goto LABEL_17;
  }
  v8 = *(_DWORD *)(*(_QWORD *)(v4 + 40) + 236LL);
  if ( v8 != 14 && v8 != 4 )
  {
    UserSetLastError(5);
LABEL_17:
    v14 = 87;
    goto LABEL_18;
  }
  if ( !(unsigned int)IsImmersiveBroker(*(_QWORD *)(gptiCurrent + 432LL)) || gptiCurrent != *(_QWORD *)(v4 + 16) )
  {
    v14 = 5;
LABEL_18:
    UserSetLastError(v14);
    goto LABEL_13;
  }
  v2 = InternalSetProp(v4, gatomBrokeredForeground, gptiCurrent, 5u);
LABEL_13:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v15);
  UserSessionSwitchLeaveCrit(v10, v9, v11, v12);
  return v2;
}
