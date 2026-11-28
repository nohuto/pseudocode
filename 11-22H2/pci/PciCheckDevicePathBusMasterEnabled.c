/*
 * XREFs of PciCheckDevicePathBusMasterEnabled @ 0x1C00159D8
 * Callers:
 *     PciEarlyRestoreSkipAllowed @ 0x1C0016200 (PciEarlyRestoreSkipAllowed.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 */

char __fastcall PciCheckDevicePathBusMasterEnabled(__int64 a1)
{
  __int64 i; // rax
  __int64 *v3; // rbx
  __int16 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v5, 4u, 2u);
  if ( (v5 & 4) == 0 )
    return 0;
  for ( i = *(_QWORD *)(a1 + 144); ; i = *v3 )
  {
    v3 = (__int64 *)(i + 104);
    if ( !*(_QWORD *)(i + 104) )
      break;
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(i + 144) + 104LL),
      *(_DWORD *)(*(_QWORD *)(i + 144) + 8LL),
      (unsigned __int8 *)&v5,
      4u,
      2u);
    if ( (v5 & 4) == 0 )
      return 0;
  }
  return 1;
}
