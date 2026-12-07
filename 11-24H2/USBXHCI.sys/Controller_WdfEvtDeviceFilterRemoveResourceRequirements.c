/*
 * XREFs of Controller_WdfEvtDeviceFilterRemoveResourceRequirements
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Etw_ReportFatalError
 *     Interrupter_FilterRemoveResourceRequirements
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall Controller_WdfEvtDeviceFilterRemoveResourceRequirements(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx

  v4 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_14006F2C0)
                 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      *(PVOID *)(v4 + 72),
      4u,
      4u,
      0x101u,
      (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
      a1,
      a2);
  }
  v5 = Interrupter_FilterRemoveResourceRequirements(*(_QWORD *)(v4 + 128), a2);
  v7 = v5;
  if ( v5 < 0 )
  {
    Etw_ReportFatalError(v6, v4, 0, 4148, v5, 0LL);
  }
  return v7;
}
