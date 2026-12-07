/*
 * XREFs of NtUserImpersonateDdeClientWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _ImpersonateDdeClientWindow
 *     UserSetLastError
 */

__int64 __fastcall NtUserImpersonateDdeClientWindow(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  int v5; // ebx
  struct tagWND *v6; // rbp
  __int64 v7; // rax
  struct tagWND *v8; // rdi
  struct tagTHREADINFO *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  char v15; // [rsp+40h] [rbp+18h] BYREF

  EnterSharedCrit(a1, a2);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v15);
  v4 = ValidateHwnd(a1);
  v5 = 0;
  v6 = (struct tagWND *)v4;
  if ( v4 )
  {
    v7 = ValidateHwnd(a2);
    v8 = (struct tagWND *)v7;
    if ( v7 )
    {
      v9 = *(struct tagTHREADINFO **)(v7 + 16);
      if ( v9 == PtiCurrentShared() )
      {
        if ( *(_QWORD *)(*((_QWORD *)v6 + 2) + 432LL) == *((_QWORD *)v9 + 54) )
        {
          v5 = 1;
        }
        else
        {
          v5 = ImpersonateDdeClientWindow(v6, v8);
        }
      }
      else
      {
        UserSetLastError(87);
      }
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v15);
  UserSessionSwitchLeaveCrit(v11, v10, v12, v13);
  return v5;
}
