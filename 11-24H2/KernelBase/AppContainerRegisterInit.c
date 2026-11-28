/*
 * XREFs of AppContainerRegisterInit @ 0x1800B0B44
 * Callers:
 *     KernelBaseDllInitialize @ 0x180073610 (KernelBaseDllInitialize.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800B0BAC (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 */

ULONG __fastcall AppContainerRegisterInit(int a1)
{
  ULONG result; // eax
  REGHANDLE v2; // rcx

  if ( a1 == 1 )
  {
    if ( !AppContainerRegistration::registeredTraceLogging )
    {
      result = TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_1803ADE10);
      AppContainerRegistration::registeredTraceLogging = 1;
    }
  }
  else if ( !a1 && AppContainerRegistration::registeredTraceLogging )
  {
    v2 = qword_1803ADE30;
    qword_1803ADE30 = 0LL;
    dword_1803ADE10 = 0;
    result = EventUnregister(v2);
    AppContainerRegistration::registeredTraceLogging = 0;
  }
  return result;
}
