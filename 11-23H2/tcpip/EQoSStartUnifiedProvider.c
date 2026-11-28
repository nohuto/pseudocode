/*
 * XREFs of EQoSStartUnifiedProvider @ 0x1C027D124
 * Callers:
 *     EQoSStartModules @ 0x1C027D080 (EQoSStartModules.c)
 * Callees:
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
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
    return 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids, v0);
  }
  return (unsigned int)v0;
}
