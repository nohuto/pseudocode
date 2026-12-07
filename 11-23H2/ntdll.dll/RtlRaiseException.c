/*
 * XREFs of RtlRaiseException
 * Callers:
 *     KiRaiseUserExceptionDispatcher
 *     LdrpLoadDependentModuleInternal
 *     PssNtValidateDescriptor
 *     RaiseException
 *     RtlActivateActivationContextUnsafeFast
 *     RtlDeactivateActivationContext
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlGetActiveActivationContext
 *     RtlpAllocateActivationContextStackFrame
 *     RtlpAllocateHeapRaiseException
 *     RtlpFreeActivationContextStackFrame
 *     RtlpPossibleDeadlock
 *     RtlpReAllocateHeapInternal
 *     RtlpTpImpersonate
 *     RtlRaiseExceptionForReturnAddressHijack
 *     RtlReportFatalFailure
 *     TpCheckTerminateWorker
 *     TppCallbackCheckThreadAfterCallback
 *     TppCallbackEpilog
 *     TppRaiseHandleStatus
 *     TppRaiseInvalidParameter
 *     vDbgPrintExWithPrefixInternal
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     RtlDispatchException
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 *     RtlLookupFunctionEntry
 *     RtlpCaptureContext2
 *     RtlpGuardSynchronizeRestorePc
 *     RtlRaiseStatus
 *     RtlRestoreContext
 *     RtlVirtualUnwind
 *     ZwRaiseException
 */

void __stdcall RtlRaiseException(PEXCEPTION_RECORD ExceptionRecord)
{
  ULONG64 v1; // rbx
  ULONG v3; // r14d
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  void *v7; // rsp
  void *v8; // rsp
  NTSTATUS v9; // ebx
  ULONG64 v10; // r14
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v11; // rax
  EXCEPTION_RECORD *v12; // rcx
  BOOLEAN v13; // r8
  ULONG64 v14; // rbx
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v15; // rax
  unsigned __int64 ImageBase; // [rsp+40h] [rbp+0h] BYREF
  PCONTEXT_EX ContextLength; // [rsp+48h] [rbp+8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+50h] [rbp+10h] BYREF
  PVOID HandlerData; // [rsp+58h] [rbp+18h] BYREF
  struct _UNWIND_HISTORY_TABLE HistoryTable; // [rsp+60h] [rbp+20h] BYREF
  void *v21; // [rsp+138h] [rbp+F8h]

  ExceptionRecord->ExceptionFlags |= 0x80u;
  v1 = 0LL;
  v3 = 1048587;
  if ( !NtCurrentPeb()->BeingDebugged || (((unsigned __int64)qword_18019C3B8 >> 60) & 3) == 1 )
  {
    if ( SharedUserData.XState.EnabledFeatures )
    {
      v3 = 1048651;
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v4 = SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures | 0x8000000000000000uLL;
        if ( ((SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures) & 0x800) != 0
          && (((unsigned __int64)qword_18019C3B8 >> 60) & 3) != 1 )
        {
          v4 = (SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures) & 0x7FFFFFFFFFFFF7FFLL | 0x8000000000000000uLL;
        }
        v1 = v4 & 0xFFFFFFFFFFF9FFFFuLL;
      }
    }
  }
  RtlGetExtendedContextLength2(v3, (PULONG)&ContextLength, v1);
  v5 = (unsigned int)ContextLength + 15LL;
  if ( v5 <= (unsigned int)ContextLength )
  {
    v5 = 0xFFFFFFFFFFFFFF0LL;
  }
  v6 = v5 & 0xFFFFFFFFFFFFFFF0uLL;
  v7 = alloca(v6);
  v8 = alloca(v6);
  v9 = RtlInitializeExtendedContext2((PCONTEXT)&ImageBase, v3, &ContextLength, v1);
  RtlpCaptureContext2((__int64)&ImageBase);
  v10 = (ULONG64)v21;
  HistoryTable.Count = 0;
  HistoryTable.LowAddress = -1LL;
  HistoryTable.HighAddress = 0LL;
  *(_DWORD *)&HistoryTable.LocalHint = 0x1000000;
  v11 = RtlLookupFunctionEntry((ULONG64)v21, &ImageBase, &HistoryTable);
  if ( !v11 )
  {
LABEL_22:
    RtlRaiseStatus(v9);
  }
  RtlVirtualUnwind(0, ImageBase, v10, v11, (PCONTEXT)&ImageBase, &HandlerData, &EstablisherFrame, 0LL);
  if ( ExceptionRecord->ExceptionCode == -2147483597 )
  {
    v14 = (ULONG64)v21;
    v15 = RtlLookupFunctionEntry((ULONG64)v21, &ImageBase, &HistoryTable);
    if ( v15 )
    {
      RtlVirtualUnwind(0, ImageBase, v14, v15, (PCONTEXT)&ImageBase, &HandlerData, &EstablisherFrame, 0LL);
    }
  }
  ExceptionRecord->ExceptionAddress = v21;
  RtlpGuardSynchronizeRestorePc((__int64)v21);
  v12 = ExceptionRecord;
  if ( NtCurrentPeb()->BeingDebugged )
  {
    v13 = 1;
LABEL_21:
    v9 = ZwRaiseException(v12, (PCONTEXT)&ImageBase, v13);
    goto LABEL_22;
  }
  if ( !RtlDispatchException(ExceptionRecord, (PCONTEXT)&ImageBase) )
  {
    v13 = 0;
    v12 = ExceptionRecord;
    goto LABEL_21;
  }
  RtlRestoreContext((PCONTEXT)&ImageBase, ExceptionRecord);
}
