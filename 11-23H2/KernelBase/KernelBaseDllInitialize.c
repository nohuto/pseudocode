/*
 * XREFs of KernelBaseDllInitialize @ 0x180041F20
 * Callers:
 *     <none>
 * Callees:
 *     KernelBaseBaseDllInitialize @ 0x180042070 (KernelBaseBaseDllInitialize.c)
 *     TipInitialize @ 0x1800427B4 (TipInitialize.c)
 *     AppContainerRegisterInit @ 0x1800427DC (AppContainerRegisterInit.c)
 *     WilInitialize @ 0x180042910 (WilInitialize.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18006E370 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800777C8 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     AppModelStateManagerCleanup @ 0x18007A9C4 (AppModelStateManagerCleanup.c)
 *     McGenEventUnregister_EtwEventUnregister @ 0x1800B080C (McGenEventUnregister_EtwEventUnregister.c)
 *     FeatureTuningInitialize @ 0x1800B6A5C (FeatureTuningInitialize.c)
 */

BOOL __stdcall KernelBaseDllInitialize(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  BOOL result; // eax
  REGHANDLE v5; // rcx

  LOBYTE(result) = KernelBaseBaseDllInitialize(hinstDLL, fdwReason, lpReserved);
  SystemRangeStart = qword_180376F10;
  BaseHeap = (HANDLE)xmmword_180376F00;
  BaseHeapHandleTablePtr = (PRTL_HANDLE_TABLE)_mm_srli_si128((__m128i)xmmword_180376F00, 8).m128i_u64[0];
  if ( !fdwReason )
  {
    AppModelStateManagerCleanup();
    AppContainerRegisterInit(0LL);
    v5 = qword_1803751B0;
    qword_1803751B0 = 0LL;
    dword_180375190 = 0;
    EventUnregister(v5);
    WilInitialize(0LL);
    TipInitialize(0LL);
    FeatureTuningInitialize(0LL);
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
    goto LABEL_11;
  }
  if ( fdwReason != 1 )
  {
LABEL_11:
    LOBYTE(result) = 1;
    return result;
  }
  if ( result )
  {
    pfnAdjustObjectAttributesForPrivateNamespace = (__int64)BasepAdjustObjectAttributesForPrivateNamespace;
    WilInitialize(1LL);
    TipInitialize(1LL);
    FeatureTuningInitialize(1LL);
    if ( (int)ARI::Globals::Initialize() < 0 )
    {
      LOBYTE(result) = 0;
      return result;
    }
    AppContainerRegisterInit(1LL);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_180375190);
    goto LABEL_11;
  }
  return result;
}
