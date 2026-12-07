/*
 * XREFs of NtUserSetMaxTouchpadSensitivity
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     Feature_Backport_DisableTouchpadAAPAPI__private_IsEnabledDeviceUsage
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetMaxTouchpadSensitivity(int a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  char v8; // [rsp+38h] [rbp+10h] BYREF

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v8);
  v2 = 0LL;
  if ( (unsigned int)Feature_Backport_DisableTouchpadAAPAPI__private_IsEnabledDeviceUsage() )
  {
    LOBYTE(v2) = a1 != 0;
    *(_QWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 832LL) = *(_QWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 832LL) & 0xFFFFFFFFFFFFFFFEuLL | v2;
    v2 = 1LL;
  }
  else
  {
    UserSetLastError(5023);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v8);
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v2;
}
