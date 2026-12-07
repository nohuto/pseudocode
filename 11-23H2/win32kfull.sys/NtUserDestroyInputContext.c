/*
 * XREFs of NtUserDestroyInputContext
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?DestroyInputContext@@YAHPEAUtagIMC@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     HMValidateHandle
 *     UserSetLastError
 */

__int64 __fastcall NtUserDestroyInputContext(__int64 a1)
{
  int v2; // ebx
  struct tagIMC *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  char v9; // [rsp+38h] [rbp+10h] BYREF

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v9);
  if ( (*gpsi & 4) != 0 )
  {
    v3 = (struct tagIMC *)HMValidateHandle(a1, 0x11u);
    v2 = 0;
    if ( v3 )
    {
      v2 = DestroyInputContext(v3);
    }
  }
  else
  {
    UserSetLastError(120);
    v2 = 0;
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v9);
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return v2;
}
