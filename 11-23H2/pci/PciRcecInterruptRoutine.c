/*
 * XREFs of PciRcecInterruptRoutine @ 0x1C002C020
 * Callers:
 *     PciRcecMessageServiceRoutine @ 0x1C002C100 (PciRcecMessageServiceRoutine.c)
 * Callees:
 *     PciRpRcecHandleAerInterrupt @ 0x1C002F018 (PciRpRcecHandleAerInterrupt.c)
 */

char __fastcall PciRcecInterruptRoutine(__int64 a1, __int64 a2)
{
  int v2; // r9d
  __int64 v3; // rsi
  char v5; // [rsp+78h] [rbp+10h] BYREF

  v2 = *(unsigned __int16 *)(a2 + 152);
  if ( !(_WORD)v2 )
    return 0;
  v3 = *(_QWORD *)(a2 + 72);
  if ( !v3 || (*(_BYTE *)(*(_QWORD *)(v3 + 136) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
    return 0;
  v5 = 0;
  PciRpRcecHandleAerInterrupt(
    v3,
    *(_DWORD *)(a2 + 80),
    0,
    v2,
    a2 + 216,
    a2 + 240,
    a2 + 212,
    a2 + 200,
    a2 + 204,
    a2 + 208,
    (__int64)&v5);
  return v5;
}
