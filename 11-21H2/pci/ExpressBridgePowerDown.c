/*
 * XREFs of ExpressBridgePowerDown @ 0x1C001F69C
 * Callers:
 *     PciBusPowerDown @ 0x1C00181B0 (PciBusPowerDown.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C00057E0 (PciReadSlotConfig.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C001FCA0 (ExpressRootPortAckPmeEvent.c)
 */

__int64 __fastcall ExpressBridgePowerDown(int *a1)
{
  int v1; // eax
  __int64 v3; // rax
  int v4; // ecx
  __int16 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1;
  v6 = 0;
  if ( v1 == 4 )
  {
    v3 = *((_QWORD *)a1 + 1);
    *((_BYTE *)a1 + 1912) = 0;
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v3 + 104LL),
      *(_DWORD *)(v3 + 8),
      (unsigned __int8 *)a1 + 1868,
      *(unsigned __int8 *)(v3 + 925) + 28,
      2u);
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)a1 + 1) + 104LL),
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL),
      (unsigned __int8 *)a1 + 1720,
      *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 925LL) + 16,
      2u);
    ExpressRootPortAckPmeEvent(a1);
  }
  else if ( v1 == 6 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)a1 + 1) + 104LL),
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL),
      (unsigned __int8 *)&v6,
      *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 925LL) + 16,
      2u);
    if ( v6 != -1 )
      *((_WORD *)a1 + 860) = v6;
  }
  v4 = *((unsigned __int16 *)a1 + 748);
  if ( (_WORD)v4 )
    PciReadSlotConfig(
      *(_QWORD *)(**((_QWORD **)a1 + 1) + 104LL),
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL),
      (unsigned __int8 *)a1 + 1508,
      v4 + 8,
      4u);
  return 0LL;
}
