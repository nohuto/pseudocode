/*
 * XREFs of KernelBaseDllInitialize @ 0x180033AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18000AF7C (-Initialize@Globals@ARI@@SAJXZ.c)
 *     AppModelStateManagerCleanup @ 0x180032D20 (AppModelStateManagerCleanup.c)
 *     AppContainerRegisterInit @ 0x18003384C (AppContainerRegisterInit.c)
 *     KernelBaseBaseDllInitialize @ 0x180033C10 (KernelBaseBaseDllInitialize.c)
 *     TipInitialize @ 0x180034358 (TipInitialize.c)
 *     WilInitialize @ 0x18003461C (WilInitialize.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x18007274C (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     McGenEventUnregister_EtwEventUnregister @ 0x1800B3420 (McGenEventUnregister_EtwEventUnregister.c)
 */

BOOL __stdcall KernelBaseDllInitialize(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  BOOL result; // eax
  REGHANDLE v5; // rcx
  REGHANDLE v6; // rcx

  LOBYTE(result) = KernelBaseBaseDllInitialize(hinstDLL, fdwReason, lpReserved);
  if ( !fdwReason )
  {
    AppModelStateManagerCleanup();
    if ( AppContainerRegistration::registeredTraceLogging )
    {
      v5 = RegHandle;
      RegHandle = 0LL;
      dword_180337290 = 0;
      EventUnregister(v5);
      AppContainerRegistration::registeredTraceLogging = 0;
    }
    v6 = qword_1803371A8;
    qword_1803371A8 = 0LL;
    dword_180337188 = 0;
    EventUnregister(v6);
    WilInitialize(0LL);
    TipInitialize(0LL);
    if ( PcwDevice )
    {
      NtClose(PcwDevice);
      PcwDevice = 0LL;
    }
    if ( PerfEventProviderRegistered )
    {
      McGenEventUnregister_EtwEventUnregister(&PCW_EVENT_PROVIDER_Context);
      PCW_EVENT_PROVIDER_Context = 0LL;
    }
    goto LABEL_13;
  }
  if ( fdwReason != 1 )
  {
LABEL_13:
    LOBYTE(result) = 1;
    return result;
  }
  if ( result )
  {
    pfnAdjustObjectAttributesForPrivateNamespace = (__int64 (__fastcall *)(_QWORD))BasepAdjustObjectAttributesForPrivateNamespace;
    WilInitialize(1LL);
    TipInitialize(1LL);
    if ( (int)ARI::Globals::Initialize() < 0 )
    {
      LOBYTE(result) = 0;
      return result;
    }
    AppContainerRegisterInit(1);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_180337188);
    goto LABEL_13;
  }
  return result;
}
