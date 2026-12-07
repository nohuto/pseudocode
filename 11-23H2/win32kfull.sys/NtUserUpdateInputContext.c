/*
 * XREFs of NtUserUpdateInputContext
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?UpdateInputContext@@YAHPEAUtagIMC@@W4_UPDATEINPUTCONTEXTCLASS@@_K@Z
 *     HMValidateHandle
 *     UserSetLastError
 */

__int64 __fastcall NtUserUpdateInputContext(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rax
  int updated; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  char v13; // [rsp+48h] [rbp+20h] BYREF

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v13);
  if ( (*gpsi & 4) != 0 )
  {
    v6 = HMValidateHandle(a1, 0x11u);
    updated = 0;
    if ( v6 )
    {
      updated = UpdateInputContext(v6, a2, a3);
    }
  }
  else
  {
    UserSetLastError(120);
    updated = 0;
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v13);
  UserSessionSwitchLeaveCrit(v9, v8, v10, v11);
  return updated;
}
