/*
 * XREFs of MmAddVerifierThunks
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     MiLookupDataTableEntry
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     VfThunkAddDriverThunks
 */

NTSTATUS __stdcall MmAddVerifierThunks(PVOID ThunkBuffer, ULONG ThunkBufferSize)
{
  int v5; // edi
  ULONG v6; // ebx
  unsigned __int64 *v7; // rsi
  struct _KTHREAD *Lock; // rbp
  PVOID *v9; // rax
  __int64 v10; // r8
  PVOID v11; // r10
  int v12; // edx
  PVOID *v13; // rcx
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rax
  NTSTATUS v16; // ebx

  if ( (MiFlags & 1) == 0 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  v5 = 0;
  v6 = ThunkBufferSize >> 4;
  v7 = (unsigned __int64 *)ThunkBuffer;
  if ( !(ThunkBufferSize >> 4) )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  VfNumberOfClassDriverThunks += v6;
  Lock = MmAcquireLoadLock();
  v9 = (PVOID *)MiLookupDataTableEntry(*(_QWORD *)ThunkBuffer, 0);
  v10 = (__int64)v9;
  if ( v9 )
  {
    v11 = v9[6];
    v12 = 0;
    v13 = (PVOID *)PsLoadedModuleList;
    v14 = (unsigned __int64)v11 + *((unsigned int *)v9 + 16);
    while ( v13 != &PsLoadedModuleList )
    {
      if ( v9 == v13 )
      {
        goto LABEL_18;
      }
      if ( (unsigned int)++v12 >= 2 )
      {
        break;
      }
      v13 = (PVOID *)*v13;
    }
    if ( !v6 )
    {
LABEL_17:
      v16 = VfThunkAddDriverThunks(ThunkBuffer, ThunkBufferSize, v10);
      MmReleaseLoadLock((__int64)Lock);
      return v16;
    }
    while ( *v7 >= (unsigned __int64)v11 )
    {
      if ( *v7 >= v14 )
      {
        break;
      }
      v15 = v7[1];
      if ( v15 < (unsigned __int64)v11 || v15 >= v14 )
      {
        break;
      }
      v7 += 2;
      if ( ++v5 >= v6 )
      {
        goto LABEL_17;
      }
    }
  }
LABEL_18:
  MmReleaseLoadLock((__int64)Lock);
  return STATUS_INVALID_PARAMETER_2;
}
