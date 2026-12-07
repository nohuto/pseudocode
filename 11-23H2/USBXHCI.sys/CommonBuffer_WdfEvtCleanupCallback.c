/*
 * XREFs of CommonBuffer_WdfEvtCleanupCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_q
 *     XilCoreCommonBuffer_Cleanup
 */

NTSTATUS __fastcall CommonBuffer_WdfEvtCleanupCallback(__int64 a1)
{
  _QWORD *v2; // rbx
  _PCW_INSTANCE *v3; // rcx

  v2 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                   WdfDriverGlobals,
                   a1,
                   off_1C0065298);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_q(
      *(PVOID *)(*v2 + 72LL),
      5u,
      8u,
      0xDu,
      (LPGUID)&WPP_d7539c7ae1ee350478bc8f7c9543b560_Traceguids,
      a1);
  }
  v3 = (_PCW_INSTANCE *)v2[2];
  if ( v3 )
  {
    PcwCloseInstance(v3);
  }
  return XilCoreCommonBuffer_Cleanup((__int64)(v2 + 11));
}
