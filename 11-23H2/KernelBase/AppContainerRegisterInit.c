/*
 * XREFs of AppContainerRegisterInit @ 0x1800427DC
 * Callers:
 *     KernelBaseDllInitialize @ 0x180041F20 (KernelBaseDllInitialize.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800777C8 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 */

ULONG __fastcall AppContainerRegisterInit(int a1)
{
  ULONG result; // eax
  REGHANDLE v2; // rcx

  if ( a1 == 1 )
  {
    if ( !AppContainerRegistration::registeredTraceLogging )
    {
      result = TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_180375290);
      AppContainerRegistration::registeredTraceLogging = 1;
    }
  }
  else if ( !a1 && AppContainerRegistration::registeredTraceLogging )
  {
    v2 = qword_1803752B0;
    qword_1803752B0 = 0LL;
    dword_180375290 = 0;
    result = EventUnregister(v2);
    AppContainerRegistration::registeredTraceLogging = 0;
  }
  return result;
}
