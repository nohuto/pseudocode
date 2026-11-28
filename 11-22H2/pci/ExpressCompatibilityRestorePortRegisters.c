/*
 * XREFs of ExpressCompatibilityRestorePortRegisters @ 0x1C000D418
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x1C00074D0 (PciRestoreDeviceRegisters.c)
 *     PciSaveRestoreExpressPort @ 0x1C006DBAC (PciSaveRestoreExpressPort.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     PciNpemControlRestore @ 0x1C002B518 (PciNpemControlRestore.c)
 */

__int64 __fastcall ExpressCompatibilityRestorePortRegisters(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rdx
  __int64 v4; // rax
  __int16 v5; // ax
  __int64 v7; // r8
  __int16 v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v9 = 0;
  PciReadDeviceConfig(v1, (unsigned __int8 *)&v9, *(unsigned __int8 *)(v1 + 60) + 8, 2u);
  v9 ^= (*(_WORD *)(a1 + 16) ^ v9) & 0xE0;
  PciWriteDeviceConfig(v1, (unsigned __int8 *)&v9, *(unsigned __int8 *)(v1 + 60) + 8, 2u);
  v3 = *(_QWORD *)(v1 + 200);
  if ( v3 )
  {
    v5 = *(_WORD *)(v3 + 340);
  }
  else
  {
    v4 = *(_QWORD *)(v1 + 192);
    if ( !v4 )
      return 0LL;
    v5 = *(_WORD *)(v4 + 84);
  }
  if ( v5 )
  {
    v7 = v3 + 360;
    if ( v3 ? v3 + 360 : (*(_QWORD *)(v1 + 192) + 104LL) & -(__int64)(*(_QWORD *)(v1 + 192) != 0LL) )
    {
      if ( !v3 )
        v7 = (*(_QWORD *)(v1 + 192) + 104LL) & -(__int64)(*(_QWORD *)(v1 + 192) != 0LL);
      PciNpemControlRestore(v7);
    }
  }
  return 0LL;
}
