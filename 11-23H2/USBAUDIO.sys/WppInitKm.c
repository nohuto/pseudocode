/*
 * XREFs of WppInitKm
 * Callers:
 *     DriverEntry
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall WppInitKm(PDRIVER_OBJECT DrvObj, PCUNICODE_STRING RegPath)
{
  _DEVICE_OBJECT *v4; // rbx
  void (__fastcall *v5)(_DRIVER_OBJECT *, _QWORD, void (__fastcall *)(__int64, unsigned __int8, __int64, __int64), _DEVICE_OBJECT *, PVPB *); // rax

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_MAIN_CB )
  {
    WPP_GLOBAL_Control = (WPP_TRACE_CONTROL_BLOCK *)&WPP_MAIN_CB;
    if ( WPPTraceSuite == 4 )
    {
      v4 = &WPP_MAIN_CB;
      do
      {
        v5 = (void (__fastcall *)(_DRIVER_OBJECT *, _QWORD, void (__fastcall *)(__int64, unsigned __int8, __int64, __int64), _DEVICE_OBJECT *, PVPB *))pfnEtwRegisterClassicProvider;
        v4->Vpb = 0LL;
        v5(v4->DriverObject, 0LL, WppClassicProviderCallback, v4, &v4->Vpb);
        v4 = v4->NextDevice;
      }
      while ( v4 );
    }
    else if ( WPPTraceSuite == 2 )
    {
      *(_QWORD *)&WPP_MAIN_CB.Type = WppTraceCallback;
      IoWMIRegistrationControl(&WPP_MAIN_CB, 0x80010001);
    }
    WppAutoLogStart(WPP_GLOBAL_Control, DrvObj, RegPath);
    *(_QWORD *)&WPP_RECORDER_INITIALIZED = &WPP_MAIN_CB;
  }
}
