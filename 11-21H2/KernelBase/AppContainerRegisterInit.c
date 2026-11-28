/*
 * XREFs of AppContainerRegisterInit @ 0x18003384C
 * Callers:
 *     KernelBaseDllInitialize @ 0x180033AE0 (KernelBaseDllInitialize.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x18007274C (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 */

ULONG __fastcall AppContainerRegisterInit(int a1)
{
  ULONG result; // eax
  REGHANDLE v2; // rcx

  if ( a1 == 1 )
  {
    if ( !AppContainerRegistration::registeredTraceLogging )
    {
      result = TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_180337290);
      AppContainerRegistration::registeredTraceLogging = 1;
    }
  }
  else if ( !a1 && AppContainerRegistration::registeredTraceLogging )
  {
    v2 = RegHandle;
    RegHandle = 0LL;
    dword_180337290 = 0;
    result = EventUnregister(v2);
    AppContainerRegistration::registeredTraceLogging = 0;
  }
  return result;
}
