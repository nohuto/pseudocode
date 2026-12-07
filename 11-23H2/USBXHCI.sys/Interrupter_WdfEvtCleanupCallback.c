/*
 * XREFs of Interrupter_WdfEvtCleanupCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qq
 */

void __fastcall Interrupter_WdfEvtCleanupCallback(__int64 a1)
{
  __int64 v2; // rbx
  _PCW_INSTANCE *v3; // rcx

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065310);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_qq(
      *(PVOID *)(*(_QWORD *)(v2 + 8) + 72LL),
      5u,
      9u,
      0x2Au,
      (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids,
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
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
      WdfDriverGlobals,
      a1,
      off_1C0065180);
  }
}
