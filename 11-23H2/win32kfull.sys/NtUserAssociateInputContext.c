/*
 * XREFs of NtUserAssociateInputContext
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?AssociateInputContextEx@@YA?AW4_AIC_STATUS@@PEAUtagWND@@PEAUtagIMC@@K@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     HMValidateHandle
 *     UserSetLastError
 */

__int64 __fastcall NtUserAssociateInputContext(__int64 a1, __int64 a2, char a3)
{
  struct tagWND *v6; // rbx
  unsigned int v7; // ebx
  struct tagIMC *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  char v14; // [rsp+48h] [rbp+20h] BYREF

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v14);
  v6 = (struct tagWND *)ValidateHwnd(a1);
  if ( !v6 )
  {
    goto LABEL_2;
  }
  if ( (*gpsi & 4) != 0 )
  {
    if ( a2 )
    {
      v8 = (struct tagIMC *)HMValidateHandle(a2, 0x11u);
      if ( !v8 )
      {
        goto LABEL_2;
      }
    }
    else
    {
      v8 = 0LL;
    }
    v7 = AssociateInputContextEx(v6, v8, a3);
    goto LABEL_10;
  }
  UserSetLastError(120);
LABEL_2:
  v7 = 2;
LABEL_10:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v14);
  UserSessionSwitchLeaveCrit(v10, v9, v11, v12);
  return v7;
}
