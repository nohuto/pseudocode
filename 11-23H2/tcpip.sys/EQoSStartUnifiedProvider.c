/*
 * XREFs of EQoSStartUnifiedProvider
 * Callers:
 *     EQoSStartModules
 * Callees:
 *     WPP_SF_d
 */

__int64 EQoSStartUnifiedProvider()
{
  NTSTATUS v0; // ebx

  KeInitializeSpinLock(&qword_1C0224D00);
  dword_1C0224D08 = 0;
  qword_1C0224D18 = (__int64)&qword_1C0224D10;
  qword_1C0224D10 = (__int64)&qword_1C0224D10;
  v0 = NmrRegisterProvider(&stru_1C01DC100, 0LL, &qword_1C0224630);
  if ( v0 >= 0 )
  {
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids, v0);
  }
  return (unsigned int)v0;
}
