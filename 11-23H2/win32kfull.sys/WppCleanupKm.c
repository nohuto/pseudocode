/*
 * XREFs of WppCleanupKm
 * Callers:
 *     EditionUninitializeWppLogging
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall WppCleanupKm(PDRIVER_OBJECT DrvObj)
{
  WPP_TRACE_CONTROL_BLOCK *v1; // rbx

  v1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( WPPTraceSuite == 4 )
    {
      while ( v1 )
      {
        if ( v1->RegHandle )
        {
          ((void (*)(void))pfnEtwUnregister)();
          v1->RegHandle = 0LL;
        }
        v1 = v1->Next;
      }
    }
    else if ( WPPTraceSuite == 2 )
    {
      IoWMIRegistrationControl((PDEVICE_OBJECT)WPP_GLOBAL_Control, 0x80000002);
    }
    WppAutoLogStop(WPP_GLOBAL_Control, DrvObj);
    WPP_GLOBAL_Control = (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control;
    *(_QWORD *)&WPP_RECORDER_INITIALIZED = &WPP_RECORDER_INITIALIZED;
  }
}
