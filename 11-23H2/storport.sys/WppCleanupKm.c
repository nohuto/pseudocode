/*
 * XREFs of WppCleanupKm
 * Callers:
 *     RaDriverUnload
 *     StorPortInitialize
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void WppCleanupKm()
{
  WPP_TRACE_CONTROL_BLOCK *v0; // rbx

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( WPPTraceSuite == 4 )
    {
      while ( v0 )
      {
        if ( v0->RegHandle )
        {
          ((void (*)(void))pfnEtwUnregister)();
          v0->RegHandle = 0LL;
        }
        v0 = v0->Next;
      }
    }
    else if ( WPPTraceSuite == 2 )
    {
      IoWMIRegistrationControl((PDEVICE_OBJECT)WPP_GLOBAL_Control, 0x80000002);
    }
    WPP_GLOBAL_Control = (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control;
  }
}
