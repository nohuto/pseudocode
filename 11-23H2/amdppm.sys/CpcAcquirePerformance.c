/*
 * XREFs of CpcAcquirePerformance
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CpcSubspaceAcquirePerformance
 */

__int64 __fastcall CpcAcquirePerformance(__int64 a1)
{
  __int64 *i; // rbx

  KeClearEvent(&Event);
  dword_1C0012B30 = dword_1C0012B10;
  qword_1C0012B38 = a1;
  byte_1C0012B40 = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2528))(WdfDriverGlobals, qword_1C0012AF0);
  for ( i = (__int64 *)qword_1C0012B00; i != &qword_1C0012B00; i = (__int64 *)*i )
  {
    CpcSubspaceAcquirePerformance(i, (__int64)&dword_1C0012B30);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2536))(
           WdfDriverGlobals,
           qword_1C0012AF0);
}
