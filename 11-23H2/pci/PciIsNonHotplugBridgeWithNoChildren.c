/*
 * XREFs of PciIsNonHotplugBridgeWithNoChildren @ 0x1C005A880
 * Callers:
 *     PciDoNotEnumerate @ 0x1C000C530 (PciDoNotEnumerate.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     PciFindResourceHintBySlot @ 0x1C00790FC (PciFindResourceHintBySlot.c)
 */

bool __fastcall PciIsNonHotplugBridgeWithNoChildren(__int64 a1)
{
  bool v1; // zf
  __int64 v4; // rdi
  char v5; // si
  __int64 v6; // rcx
  __int64 ResourceHintBySlot; // rax
  __int64 v8; // rcx
  unsigned __int8 v9; // al
  unsigned __int8 v10; // dl
  unsigned __int8 v11; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int8 v12; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_BYTE *)(a1 + 48) == 1;
  v11 = 0;
  v12 = 0;
  if ( !v1 )
    return 0;
  v4 = *(_QWORD *)(a1 + 144);
  if ( !v4 )
    return 0;
  PciReadDeviceConfig(a1, &v11, 0x19u, 1u);
  PciReadDeviceConfig(a1, &v12, 0x1Au, 1u);
  v5 = 0;
  if ( v11 )
    return 0;
  if ( v12 )
    return 0;
  v6 = *(_QWORD *)(v4 + 952);
  if ( !v6 )
    return 0;
  ResourceHintBySlot = PciFindResourceHintBySlot(v6, *(unsigned int *)(a1 + 32));
  v8 = ResourceHintBySlot;
  if ( ResourceHintBySlot )
  {
    v9 = *(_BYTE *)(ResourceHintBySlot + 68);
    v5 = 1;
    v11 = v9;
    v10 = *(_BYTE *)(v8 + 69);
  }
  else
  {
    v9 = v11;
    v10 = v12;
  }
  return !v9 && !v10 && v5;
}
