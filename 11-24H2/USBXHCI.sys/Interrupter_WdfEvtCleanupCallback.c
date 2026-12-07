/*
 * XREFs of Interrupter_WdfEvtCleanupCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qq
 */

void __fastcall Interrupter_WdfEvtCleanupCallback(__int64 a1)
{
  __int64 v2; // rbx
  _PCW_INSTANCE *v3; // rcx

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006F1F8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_qq(
      *(PVOID *)(*(_QWORD *)(v2 + 8) + 72LL),
      5u,
      9u,
      0x27u,
      (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids,
      a1,
      v2);
  }
  v3 = *(_PCW_INSTANCE **)(v2 + 88);
  if ( v3 )
  {
    PcwCloseInstance(v3);
  }
  if ( !*(_DWORD *)(v2 + 32) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
      WdfDriverGlobals,
      a1,
      off_14006F040);
  }
}
