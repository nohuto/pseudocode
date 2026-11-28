/*
 * XREFs of _invalid_parameter @ 0x1800B20E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     RtlCaptureContext @ 0x1800B2210 (RtlCaptureContext.c)
 *     RtlLookupFunctionEntry @ 0x1800B221C (RtlLookupFunctionEntry.c)
 *     RtlVirtualUnwind @ 0x1800B2228 (RtlVirtualUnwind.c)
 *     DbgPrint @ 0x1800B2240 (DbgPrint.c)
 */

ULONG invalid_parameter()
{
  DWORD64 Rip; // rbx
  _IMAGE_RUNTIME_FUNCTION_ENTRY *v1; // rax
  unsigned __int64 ImageBase; // [rsp+40h] [rbp-508h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+48h] [rbp-500h] BYREF
  PVOID HandlerData; // [rsp+50h] [rbp-4F8h] BYREF
  _CONTEXT ContextRecord; // [rsp+60h] [rbp-4E8h] BYREF
  DWORD64 retaddr; // [rsp+548h] [rbp+0h] BYREF

  RtlCaptureContext(&ContextRecord);
  Rip = ContextRecord.Rip;
  v1 = RtlLookupFunctionEntry(ContextRecord.Rip, &ImageBase, 0LL);
  if ( v1 )
  {
    RtlVirtualUnwind(0, ImageBase, Rip, v1, &ContextRecord, &HandlerData, &EstablisherFrame, 0LL);
  }
  else
  {
    ContextRecord.Rip = retaddr;
    ContextRecord.Rsp = (DWORD64)&retaddr;
  }
  return DbgPrint("Invalid parameter passed to C runtime function.\n");
}
