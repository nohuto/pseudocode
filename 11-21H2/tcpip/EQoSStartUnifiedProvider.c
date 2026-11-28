/*
 * XREFs of EQoSStartUnifiedProvider @ 0x1C02712B8
 * Callers:
 *     EQoSStartModules @ 0x1C02711B0 (EQoSStartModules.c)
 * Callees:
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 */

__int64 EQoSStartUnifiedProvider()
{
  NTSTATUS v0; // ebx

  KeInitializeSpinLock(&qword_1C021ABD0);
  dword_1C021ABD8 = 0;
  qword_1C021ABE8 = (__int64)&qword_1C021ABE0;
  qword_1C021ABE0 = (__int64)&qword_1C021ABE0;
  v0 = NmrRegisterProvider(&stru_1C01D2140, 0LL, &qword_1C021A520);
  if ( v0 >= 0 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids, v0);
  }
  return (unsigned int)v0;
}
