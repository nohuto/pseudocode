/*
 * XREFs of PciRoutingInterface_UpdateInterruptLine @ 0x1C0050B40
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C00037A0 (PciIsDeviceConfigSpaceUnavailable.c)
 */

void __fastcall PciRoutingInterface_UpdateInterruptLine(__int64 a1, unsigned __int8 a2)
{
  _QWORD *i; // r10
  __int64 v3; // r10
  __int64 v4; // r10
  unsigned __int8 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  for ( i = (_QWORD *)PciLegacyDeviceHead; ; i = (_QWORD *)*i )
  {
    if ( !i )
      goto LABEL_3;
    if ( i[1] == a1 )
      break;
  }
  v3 = i[7];
  if ( v3 )
  {
LABEL_5:
    *(_BYTE *)(v3 + 1084) = a2;
    *(_BYTE *)(v3 + 908) = v5;
    if ( !PciIsDeviceConfigSpaceUnavailable(v3) )
      PciWriteDeviceConfig(v4, &v5, 0x3Cu, 1u);
    return;
  }
LABEL_3:
  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 && *(_DWORD *)v3 == 1147757392 )
    goto LABEL_5;
}
