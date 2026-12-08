/*
 * XREFs of RtlVirtualUnwind2
 * Callers:
 *     <none>
 * Callees:
 *     RtlpSanitizeContext
 *     RtlpxVirtualUnwind
 */

DWORD RtlVirtualUnwind2(
        DWORD HandlerType,
        DWORD64 ImageBase,
        DWORD64 ControlPc,
        PRUNTIME_FUNCTION FunctionEntry,
        PCONTEXT ContextRecord,
        PBOOLEAN MachineFrameUnwound,
        PVOID *HandlerData,
        PDWORD64 EstablisherFrame,
        PKNONVOLATILE_CONTEXT_POINTERS ContextPointers,
        PDWORD64 LowLimit,
        PDWORD64 HighLimit,
        PEXCEPTION_ROUTINE *HandlerRoutine,
        DWORD UnwindFlags)
{
  _QWORD v18[4]; // [rsp+60h] [rbp-28h] BYREF

  if ( UnwindFlags )
  {
    return -1073741811;
  }
  RtlpSanitizeContext(ContextRecord);
  v18[2] = ContextPointers;
  v18[0] = LowLimit;
  v18[1] = HighLimit;
  return RtlpxVirtualUnwind(
           HandlerType,
           ImageBase,
           (char *)ControlPc,
           &FunctionEntry->BeginAddress,
           (__int64)ContextRecord,
           (char *)MachineFrameUnwound,
           HandlerData,
           (struct _KNONVOLATILE_CONTEXT_POINTERS *)EstablisherFrame,
           (__int64 *)HandlerRoutine,
           (__int64)v18,
           0);
}
