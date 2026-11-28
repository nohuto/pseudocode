/*
 * XREFs of USBPORT_NeoValidDeviceHandle @ 0x1C0004D40
 * Callers:
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C0005910 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORT_CloneDevice @ 0x1C0006E00 (USBPORT_CloneDevice.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C002DA30 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C002E280 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_GetBusInterfaceUSBDI @ 0x1C0030128 (USBPORT_GetBusInterfaceUSBDI.c)
 *     USBPORT_RefValidDeviceHandle @ 0x1C003AED8 (USBPORT_RefValidDeviceHandle.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 */

char __fastcall USBPORT_NeoValidDeviceHandle(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, char a7)
{
  ULONG_PTR v7; // rdi
  __int64 v11; // rsi
  KIRQL v12; // al
  __int64 v13; // r8
  KIRQL v14; // r12
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 Pool2; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx

  v7 = *(_QWORD *)(a1 + 64);
  v11 = 0LL;
  USBPORT_AssertSig(v7);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4672));
  v13 = *(_QWORD *)(a1 + 64);
  v14 = v12;
  if ( *(_QWORD *)(v13 + 40) )
  {
    v15 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v15 = 1046768758;
    *(_QWORD *)(v15 + 8) = a2;
    *(_QWORD *)(v15 + 16) = 4LL;
    *(_QWORD *)(v15 + 24) = a4;
  }
  v16 = *(_QWORD **)(v7 + 4640);
  while ( v16 != (_QWORD *)(v7 + 4640) && a2 )
  {
    v17 = v16 - 20;
    v16 = (_QWORD *)*v16;
    if ( v17 == (_QWORD *)a2 )
    {
      v11 = a2;
      if ( (*(_DWORD *)(a2 + 20) & 4) != 0 )
      {
        if ( a4 )
        {
          if ( a7 )
            _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
          Pool2 = ExAllocatePool2(64LL, 56LL, 1885500277LL);
          if ( Pool2 )
          {
            *(_QWORD *)(Pool2 + 8) = a2;
            *(_DWORD *)Pool2 = 1383490884;
            *(_QWORD *)(Pool2 + 16) = a4;
            *(_DWORD *)(Pool2 + 4) = a6;
            *(_BYTE *)(Pool2 + 48) = a7;
            v20 = (_QWORD *)(Pool2 + 32);
            v21 = *(_QWORD **)(a2 + 224);
            if ( *v21 != a2 + 216 )
              __fastfail(3u);
            *v20 = a2 + 216;
            v20[1] = v21;
            *v21 = v20;
            *(_QWORD *)(a2 + 224) = v20;
          }
          else
          {
            ++*(_DWORD *)(a2 + 232);
          }
        }
      }
      else
      {
        v11 = 0LL;
      }
      break;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4672), v14);
  if ( v11 )
    return 1;
  v22 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v22 + 40) )
  {
    v23 = *(_QWORD *)(v22 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
    *(_QWORD *)(v23 + 16) = 0LL;
    *(_QWORD *)(v23 + 24) = 0LL;
    *(_DWORD *)v23 = 560229494;
    *(_QWORD *)(v23 + 8) = a2;
  }
  return 0;
}
