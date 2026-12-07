/*
 * XREFs of rimProcessCompleteFrame
 * Callers:
 *     ?ivHandleTouchInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     RIMCompletePointerDeviceFrame
 * Callees:
 *     ?DispatchFrame@RIM@InputTraceLogging@@SAXPEBURIMDEV@@PEBURIMCOMPLETEFRAME@@W4DispatchType@12@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimDispatchCompleteFrames
 *     rimQueueCompleteFrame
 */

void __fastcall rimProcessCompleteFrame(HANDLE *a1, LARGE_INTEGER *a2, LARGE_INTEGER *a3)
{
  ULONG v6; // eax
  ULONG LowPart; // eax

  if ( (a2[23].LowPart & 0x200) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 962);
  }
  if ( (a1[104] || *((_DWORD *)a1 + 264))
    && (v6 = a2[23].LowPart, (v6 & 0x2000) != 0)
    && (v6 & 0x80000) != 0
    && (v6 & 0x1000000) == 0 )
  {
    rimQueueCompleteFrame((__int64)a1, (__int64)a2, (__int64)a3);
    LowPart = a2[23].LowPart;
    if ( (LowPart & 0x400000) == 0 )
    {
      a2[23].LowPart = LowPart | 0x400000;
      ZwSetEvent(a1[43], 0LL);
    }
  }
  else if ( *((_BYTE *)a1 + 776) )
  {
    *((_BYTE *)a1 + 776) = 0;
    InputTraceLogging::RIM::DispatchFrame((__int64)a2, (__int64)a3, 0LL);
    rimDispatchCompleteFrames((struct RawInputManagerObject *)a1, a2, (__int64)a3, a3, a3->LowPart);
  }
  else
  {
    rimQueueCompleteFrame((__int64)a1, (__int64)a2, (__int64)a3);
  }
}
