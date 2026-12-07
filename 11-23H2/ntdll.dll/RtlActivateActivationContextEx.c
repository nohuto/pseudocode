/*
 * XREFs of RtlActivateActivationContextEx
 * Callers:
 *     RtlActivateActivationContext
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlAddRefActivationContext
 *     RtlCaptureStackBackTrace
 *     RtlpAllocateActivationContextStackFrame
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlActivateActivationContextEx(
        ULONG Flags,
        PTEB Teb,
        PACTIVATION_CONTEXT ActivationContext,
        PULONG_PTR Cookie)
{
  char v5; // bp
  _ACTIVATION_CONTEXT *v6; // rdi
  _ACTIVATION_CONTEXT_STACK *ActivationContextStackPointer; // r14
  NTSTATUS result; // eax
  __int64 v9; // rbx
  unsigned int v10; // edx
  __int64 NextCookieSequenceNumber; // rax
  unsigned __int64 v12; // rcx
  ULONG BackTraceHash; // [rsp+40h] [rbp+8h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  v5 = Flags;
  if ( Cookie )
  {
    *Cookie = 0LL;
  }
  v6 = (_ACTIVATION_CONTEXT *)&unk_180133648;
  if ( ActivationContext != (PACTIVATION_CONTEXT)-3LL )
  {
    v6 = ActivationContext;
  }
  if ( (Flags & 0xFFFFFFFE) != 0 || !Teb || v6 == (_ACTIVATION_CONTEXT *)-1LL || !Cookie )
  {
    return STATUS_INVALID_PARAMETER;
  }
  ActivationContextStackPointer = Teb->ActivationContextStackPointer;
  result = RtlpAllocateActivationContextStackFrame(*(__int64 *)&Flags, (__int64)ActivationContextStackPointer, &v14);
  if ( result >= 0 )
  {
    v9 = v14;
    *(_DWORD *)(v14 + 16) = 40;
    if ( (v5 & 1) != 0 )
    {
      *(_DWORD *)(v9 + 16) = 43;
      RtlAddRefActivationContext(v6);
    }
    if ( RtlpCaptureActivationContextActivationStacks )
    {
      v10 = RtlCaptureStackBackTrace(2u, 8u, (PVOID *)(v9 + 32), &BackTraceHash);
      if ( v10 >= 8 )
      {
        goto LABEL_15;
      }
    }
    else
    {
      v10 = 0;
    }
    memset_thunk_772440563353939046((void *)(v9 + 8 * (v10 + 4LL)), 0, 8LL * (8 - v10));
LABEL_15:
    *(_QWORD *)v9 = ActivationContextStackPointer->ActiveFrame;
    *(_QWORD *)(v9 + 8) = v6;
    NextCookieSequenceNumber = ActivationContextStackPointer->NextCookieSequenceNumber;
    v12 = NextCookieSequenceNumber | ((unsigned __int64)(ActivationContextStackPointer->StackId & 0xFFFFFFF) << 32) | 0x1000000000000000LL;
    ActivationContextStackPointer->NextCookieSequenceNumber = NextCookieSequenceNumber + 1;
    result = 0;
    *(_QWORD *)(v9 + 24) = v12;
    *Cookie = v12;
    ActivationContextStackPointer->ActiveFrame = (_RTL_ACTIVATION_CONTEXT_STACK_FRAME *)v9;
  }
  return result;
}
