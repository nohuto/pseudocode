/*
 * XREFs of WPP_RECORDER_SF_LqL
 * Callers:
 *     ndisIfCreateCompartmentBlock
 *     ndisIfQueryFilterObject
 *     ndisIfQueryLoopbackObject
 *     ndisIfQueryMiniportObject
 *     ndisIfQueryMiniportObjectNotPresent
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_LqL(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        ...)
{
  __int64 v8; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v10; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, MessageGuid);
  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ndisWppFastTraceMessage(MessageGuid, a4, va, 4LL, va1, 8LL, va2, 4LL, 0LL);
  }
  return WppAutoLogTrace(AutoLogContext, 4u, 0x16u, MessageGuid, a4, va, 4LL, va1, 8LL, va2, 4LL, 0LL);
}
