/*
 * XREFs of Controller_WdfEvtDeviceUsageNotification
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qLD
 */

__int64 __fastcall Controller_WdfEvtDeviceUsageNotification(__int64 a1, char a2, char a3)
{
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  int v10; // ecx
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-28h]

  v6 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00653D8)
                 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLD(*(PVOID *)(v6 + 72), v5, v7, v8, v12);
  }
  v9 = 1 << a2;
  v10 = *(_DWORD *)(v6 + 388);
  if ( a3 )
  {
    *(_DWORD *)(v6 + 388) = v10 | v9;
    return (__int64)MmLockPagableDataSection(Controller_WdfEvtDeviceAdd);
  }
  else
  {
    result = v10 & (unsigned int)~v9;
    *(_DWORD *)(v6 + 388) = result;
  }
  return result;
}
