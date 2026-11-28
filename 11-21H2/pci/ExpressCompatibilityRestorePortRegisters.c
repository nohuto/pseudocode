/*
 * XREFs of ExpressCompatibilityRestorePortRegisters @ 0x1C00200C4
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x1C00032D0 (PciRestoreDeviceRegisters.c)
 *     PciSaveRestoreExpressPort @ 0x1C006C0A0 (PciSaveRestoreExpressPort.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     PciNpemControlRestore @ 0x1C0028028 (PciNpemControlRestore.c)
 */

__int64 __fastcall ExpressCompatibilityRestorePortRegisters(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rdx
  __int16 v4; // ax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int16 v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v9 = 0;
  PciReadDeviceConfig(v1, (unsigned __int8 *)&v9, *(unsigned __int8 *)(v1 + 60) + 8, 2u);
  v9 ^= (v9 ^ *(_WORD *)(a1 + 16)) & 0xE0;
  PciWriteDeviceConfig(v1, (unsigned __int8 *)&v9, *(unsigned __int8 *)(v1 + 60) + 8, 2u);
  v3 = *(_QWORD *)(v1 + 200);
  if ( v3 )
  {
    v4 = *(_WORD *)(v3 + 340);
  }
  else
  {
    v5 = *(_QWORD *)(v1 + 192);
    if ( !v5 )
      return 0LL;
    v4 = *(_WORD *)(v5 + 84);
  }
  if ( v4 )
  {
    if ( v3 )
    {
      v6 = v3 + 360;
      v7 = v3 + 360;
    }
    else
    {
      v6 = (*(_QWORD *)(v1 + 192) + 104LL) & -(__int64)(*(_QWORD *)(v1 + 192) != 0LL);
      v7 = 360LL;
    }
    if ( v6 )
    {
      if ( !v3 )
        v7 = -(__int64)(*(_QWORD *)(v1 + 192) != 0LL) & (*(_QWORD *)(v1 + 192) + 104LL);
      PciNpemControlRestore(v7);
    }
  }
  return 0LL;
}
