/*
 * XREFs of PspCreateObjectHandle
 * Callers:
 *     NtCreateUserProcess
 *     PsCreateMinimalProcess
 *     PspCreateProcess
 *     PspInsertThread
 * Callees:
 *     ObOpenObjectByPointer
 *     SePrivilegeObjectAuditAlarm
 */

__int64 __fastcall PspCreateObjectHandle(void *a1, __int64 a2, struct _OBJECT_TYPE *a3)
{
  __int64 *v3; // rsi
  NTSTATUS v5; // edi
  unsigned int *v6; // r9

  v3 = (__int64 *)(a2 + 392);
  v5 = ObOpenObjectByPointer(
         a1,
         *(_DWORD *)(a2 + 384),
         (PACCESS_STATE)a2,
         0,
         a3,
         *(_BYTE *)(a2 + 388),
         (PHANDLE)(a2 + 392));
  if ( v5 >= 0 )
  {
    v6 = **(unsigned int ***)(a2 + 72);
    if ( v6 )
    {
      if ( *v6 )
      {
        SePrivilegeObjectAuditAlarm(
          *v3,
          (struct _SECURITY_SUBJECT_CONTEXT *)(a2 + 32),
          *(_DWORD *)(a2 + 20),
          v6,
          1,
          *(_BYTE *)(a2 + 388));
      }
    }
  }
  return (unsigned int)v5;
}
