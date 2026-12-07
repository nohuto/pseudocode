/*
 * XREFs of MmAddVerifierSpecialThunks
 * Callers:
 *     <none>
 * Callees:
 *     MiLookupDataTableEntry
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     VfIsVerifierEnabled
 *     VfThunkAddSpecialDriverThunks
 */

NTSTATUS __stdcall MmAddVerifierSpecialThunks(ULONG_PTR EntryRoutine, PVOID ThunkBuffer, ULONG ThunkBufferSize)
{
  int v6; // ebx
  ULONG v7; // edi
  struct _KTHREAD *Lock; // rsi
  _QWORD *v10; // rax
  __int64 v11; // r9
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8
  unsigned __int64 *v14; // rax
  NTSTATUS v15; // ebx
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( (MiFlags & 1) == 0 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  v6 = 0;
  if ( !(unsigned int)VfIsVerifierEnabled() || (VfRuleClasses & 0xFF217644) == 0 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  v7 = ThunkBufferSize >> 4;
  if ( !(ThunkBufferSize >> 4) )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  VfNumberOfClassDriverThunks += v7;
  Lock = MmAcquireLoadLock();
  v10 = MiLookupDataTableEntry(EntryRoutine, 0);
  v11 = (__int64)v10;
  if ( v10 && (v12 = v10[6], retaddr >= v12) && (v13 = v12 + *((unsigned int *)v10 + 16), retaddr < v13) )
  {
    if ( v7 )
    {
      v14 = (unsigned __int64 *)((char *)ThunkBuffer + 8);
      while ( *v14 >= v12 && *v14 < v13 )
      {
        v14 += 2;
        if ( ++v6 >= v7 )
        {
          goto LABEL_14;
        }
      }
      v15 = STATUS_INVALID_PARAMETER_2;
    }
    else
    {
LABEL_14:
      v15 = VfThunkAddSpecialDriverThunks(EntryRoutine, ThunkBuffer, ThunkBufferSize, v11);
    }
  }
  else
  {
    v15 = STATUS_INVALID_PARAMETER_1;
  }
  MmReleaseLoadLock((__int64)Lock);
  return v15;
}
