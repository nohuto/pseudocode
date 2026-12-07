/*
 * XREFs of RtlActivateActivationContextUnsafeFast
 * Callers:
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpInitializeNode
 *     LdrpInitializeProcess
 *     LdrpInitializeThread
 *     LdrpLoadForwardedDll
 *     LdrpProcessDetachNode
 *     LdrpQuerySxSMUIFile
 *     LdrShutdownProcess
 *     LdrShutdownThread
 *     RtlDispatchAPC
 *     RtlpTpWorkCallback
 *     TppCleanupGroupMemberCallbackProlog
 *     TppWorkCallbackPrologRelease
 * Callees:
 *     __security_check_cookie
 *     RtlRaiseException
 */

void __fastcall RtlActivateActivationContextUnsafeFast(__int64 a1, __int64 a2)
{
  _ACTIVATION_CONTEXT_STACK *ActivationContextStackPointer; // r9
  unsigned __int64 ActiveFrame; // r8
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+0h]

  ActivationContextStackPointer = NtCurrentTeb()->ActivationContextStackPointer;
  if ( ActivationContextStackPointer )
  {
    ActiveFrame = (unsigned __int64)ActivationContextStackPointer->ActiveFrame;
  }
  else
  {
    ActiveFrame = 0LL;
  }
  if ( *(_QWORD *)a1 >= 0x48uLL )
  {
    *(_QWORD *)(a1 + 40) = ~ActiveFrame;
    *(_QWORD *)(a1 + 48) = ~a2;
    *(_QWORD *)(a1 + 56) = retaddr;
  }
  if ( !ActiveFrame || (*(_DWORD *)(ActiveFrame + 16) & 0x70) == 0x20 )
  {
    *(_QWORD *)(a1 + 24) = a2;
    *(_QWORD *)(a1 + 16) = ActiveFrame;
    *(_DWORD *)(a1 + 32) = 32;
    if ( ActiveFrame )
    {
      if ( *(_QWORD *)(ActiveFrame + 8) == a2 )
      {
        goto LABEL_8;
      }
    }
    else if ( !a2 )
    {
LABEL_8:
      *(_DWORD *)(a1 + 32) = 48;
      return;
    }
    ActivationContextStackPointer->ActiveFrame = (_RTL_ACTIVATION_CONTEXT_STACK_FRAME *)(a1 + 16);
    return;
  }
  ExceptionRecord.ExceptionRecord = 0LL;
  ExceptionRecord.NumberParameters = 4;
  ExceptionRecord.ExceptionInformation[0] = (unsigned __int64)ActivationContextStackPointer;
  ExceptionRecord.ExceptionInformation[1] = ActiveFrame;
  ExceptionRecord.ExceptionInformation[2] = ActiveFrame;
  ExceptionRecord.ExceptionInformation[3] = *(unsigned int *)(ActiveFrame + 16);
  ExceptionRecord.ExceptionCode = -1072365548;
  ExceptionRecord.ExceptionFlags = 1;
  RtlRaiseException(&ExceptionRecord);
}
