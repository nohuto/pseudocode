/*
 * XREFs of ExpressBridgeSetInitialSlotState @ 0x1C006E480
 * Callers:
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C006E21C (ExpressBridgeProcessNewHotPlugController.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 */

__int64 __fastcall ExpressBridgeSetInitialSlotState(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned __int16 v6; // [rsp+40h] [rbp+8h] BYREF
  __int16 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0;
  v6 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v7,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 24,
    2u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v6,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 26,
    2u);
  if ( *(_BYTE *)(a2 + 210) && (v6 & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 8) = 0;
  }
  else if ( *(_BYTE *)(a2 + 209) )
  {
    if ( (v7 & 0x400) != 0 )
    {
      if ( *(_BYTE *)(a2 + 208) )
        v4 = (v6 >> 6) & 1;
      else
        v4 = 1;
    }
    else
    {
      v4 = 7;
    }
    *(_DWORD *)(a2 + 8) = v4;
  }
  else
  {
    *(_DWORD *)(a2 + 8) = (v6 & 0x40) != 0 ? 7 : 1;
  }
  return 0LL;
}
