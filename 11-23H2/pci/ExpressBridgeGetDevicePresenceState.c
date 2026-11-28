/*
 * XREFs of ExpressBridgeGetDevicePresenceState @ 0x1C0021040
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 */

bool __fastcall ExpressBridgeGetDevicePresenceState(__int64 a1)
{
  __int64 v1; // rdx
  __int16 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v1 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 16) + 992LL) + 8LL);
  PciReadSlotConfig(
    *(_QWORD *)(*(_QWORD *)v1 + 104LL),
    *(_DWORD *)(v1 + 8),
    (unsigned __int8 *)&v3,
    *(unsigned __int8 *)(v1 + 925) + 26,
    2u);
  return (v3 & 0x40) != 0;
}
