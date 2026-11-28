/*
 * XREFs of PciDevice_DeviceUsageNotification @ 0x1C0053640
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C000E580 (memset.c)
 *     PciSendPnpIrp @ 0x1C0050FC4 (PciSendPnpIrp.c)
 *     PciLocalDeviceUsage @ 0x1C005373C (PciLocalDeviceUsage.c)
 *     PciEarlyRestoreAddListItem @ 0x1C0053780 (PciEarlyRestoreAddListItem.c)
 */

__int64 __fastcall PciDevice_DeviceUsageNotification(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  _BYTE *v7; // rsi
  __int128 v8; // xmm0
  _DEVICE_OBJECT *v9; // rcx
  __int128 v10; // xmm1
  char v11; // al
  int v12; // ebp
  _QWORD v14[10]; // [rsp+20h] [rbp-58h] BYREF

  memset(v14, 0, 0x48uLL);
  v6 = *(_QWORD *)(a3 + 144);
  if ( !v6 )
    goto LABEL_4;
  if ( !*(_QWORD *)(v6 + 280) )
    goto LABEL_4;
  v7 = (_BYTE *)(a2 + 8);
  v8 = *(_OWORD *)(a2 + 8);
  v9 = *(_DEVICE_OBJECT **)(v6 + 264);
  v10 = *(_OWORD *)(a2 + 24);
  LOBYTE(v14[0]) = *(_BYTE *)a2;
  v11 = *(_BYTE *)(a2 + 1);
  *(_OWORD *)&v14[1] = v8;
  BYTE1(v14[0]) = v11;
  *(_OWORD *)&v14[3] = v10;
  v12 = PciSendPnpIrp(v9, (__int64)v14);
  if ( v12 >= 0 )
  {
LABEL_4:
    v7 = (_BYTE *)(a2 + 8);
    LOBYTE(v5) = *(_BYTE *)(a2 + 8);
    v12 = PciLocalDeviceUsage(a3 + 12, *(unsigned int *)(a2 + 16), v5);
    if ( *(int *)(a3 + 24) > 0 )
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 0x80000000000uLL);
    else
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1408), 0xFFFFF7FFFFFFFFFFuLL);
  }
  if ( *v7 && !*(_BYTE *)(a3 + 48) && (*(_DWORD *)(a2 + 16) == 2 || *(_DWORD *)(a2 + 16) == 3) )
    PciEarlyRestoreAddListItem(*(unsigned int *)(a3 + 28), a3 + 32);
  return (unsigned int)v12;
}
