/*
 * XREFs of ExpressRootPortEnableCrsSoftwareVisibility @ 0x1C0021EA4
 * Callers:
 *     ExpressBridgeStart @ 0x1C006E570 (ExpressBridgeStart.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 */

void __fastcall ExpressRootPortEnableCrsSoftwareVisibility(__int64 a1)
{
  __int16 v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v2,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 30,
    2u);
  if ( (v2 & 1) != 0 )
    *(_WORD *)(a1 + 1908) |= 0x10u;
}
