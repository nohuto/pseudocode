/*
 * XREFs of CitEnableKeyboardDelegation
 * Callers:
 *     NtMITSetInputDelegationMode
 * Callees:
 *     ?CitpClearDelegation@@YAXPEAU_CIT_PROCESS@@@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 */

void __fastcall CitEnableKeyboardDelegation(int a1, __int64 a2, __int64 a3)
{
  struct _CIT_PROCESS *v4; // rdi
  const char *v5; // rdx
  struct _CIT_PROCESS *v6; // rax
  struct _CIT_PROCESS *v7; // rbx

  if ( !xmmword_1C028BD20 )
  {
    return;
  }
  if ( a2 )
  {
    if ( a1 && a3 && a2 != a3 )
    {
      v4 = CitpProcessEnsureContext((struct tagPROCESSINFO *)a2, (const char *)a2);
      v6 = CitpProcessEnsureContext((struct tagPROCESSINFO *)a3, v5);
      v7 = v6;
      if ( v4 && v6 )
      {
        if ( *((_QWORD *)v4 + 3) )
        {
          CitpClearDelegation(v4);
        }
        if ( *((_QWORD *)v7 + 2) )
        {
          CitpClearDelegation(v7);
        }
        *((_QWORD *)v4 + 3) = v7;
        *((_QWORD *)v7 + 2) = v4;
      }
      return;
    }
    CitpClearDelegation(*(struct _CIT_PROCESS **)(a2 + 944));
  }
  if ( a3 )
  {
    CitpClearDelegation(*(struct _CIT_PROCESS **)(a3 + 944));
  }
}
