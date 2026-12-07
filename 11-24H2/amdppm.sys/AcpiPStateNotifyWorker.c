/*
 * XREFs of AcpiPStateNotifyWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiEval_PPC
 *     FireWmiEvent
 *     ProcLibCapChange
 *     ProcLibTraceProcessorSpecificEvent
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall AcpiPStateNotifyWorker(__int64 a1, _IO_WORKITEM *a2)
{
  char v3; // si
  __int64 v4; // rdi
  __int64 result; // rax
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  v3 = 0;
  IoFreeWorkItem(a2);
  v4 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(v4 + 280) & 0x70000000) != 0 )
  {
    if ( (int)AcpiEval_PPC(*(_QWORD *)(a1 + 64), (unsigned int *)&v6) >= 0 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
        WdfDriverGlobals,
        qword_1400155D8,
        0LL);
      v3 = 1;
      ProcLibCapChange(v4, v6, *(_DWORD *)(v4 + 512), 0x64u);
      ((void (__fastcall *)(__int64))qword_140015B18)(v4);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      0x5Au,
      (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids);
  }
  v6 = *(_DWORD *)(v4 + 464);
  ProcLibTraceProcessorSpecificEvent(v4, (__int64)&PPM_ETW_NOTIFY_80, (__int64)&PPM_ETW_NOTIFY_80_HV, 4, (__int64)&v6);
  result = FireWmiEvent((_QWORD *)(v4 + 664), v4 + 464);
  if ( v3 )
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
             WdfDriverGlobals,
             qword_1400155D8);
  }
  return result;
}
