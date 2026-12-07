/*
 * XREFs of NtQueryIoCompletion
 * Callers:
 *     <none>
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtQueryIoCompletion(
        HANDLE IoCompletionHandle,
        IO_COMPLETION_INFORMATION_CLASS IoCompletionInformationClass,
        PVOID IoCompletionInformation,
        ULONG IoCompletionInformationLength,
        PULONG ReturnLength)
{
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  PULONG v11; // rbx
  int v12; // esi
  int v13; // r14d
  PVOID Object; // [rsp+38h] [rbp-30h] BYREF

  if ( IoCompletionInformationClass )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( IoCompletionInformationLength != 4 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( ((unsigned __int8)IoCompletionInformation & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v9 = 0x7FFFFFFF0000LL;
    v10 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)IoCompletionInformation < 0x7FFFFFFF0000LL )
    {
      v10 = (__int64)IoCompletionInformation;
    }
    *(_BYTE *)v10 = *(_BYTE *)v10;
    *(_BYTE *)(v10 + 3) = *(_BYTE *)(v10 + 3);
    v11 = ReturnLength;
    if ( ReturnLength )
    {
      if ( (unsigned __int64)ReturnLength < 0x7FFFFFFF0000LL )
      {
        v9 = (__int64)ReturnLength;
      }
      *(_DWORD *)v9 = *(_DWORD *)v9;
    }
  }
  else
  {
    v11 = ReturnLength;
  }
  Object = 0LL;
  v12 = ObReferenceObjectByHandle(IoCompletionHandle, 1u, IoCompletionObjectType, PreviousMode, &Object, 0LL);
  if ( v12 >= 0 )
  {
    v13 = *((_DWORD *)Object + 1);
    ObfDereferenceObject(Object);
    if ( PreviousMode )
    {
      *(_DWORD *)IoCompletionInformation = v13;
      if ( v11 )
      {
        *v11 = 4;
      }
    }
    else
    {
      *(_DWORD *)IoCompletionInformation = v13;
      if ( v11 )
      {
        *v11 = 4;
      }
    }
  }
  return v12;
}
