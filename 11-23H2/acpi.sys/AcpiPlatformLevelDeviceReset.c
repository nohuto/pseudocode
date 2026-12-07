/*
 * XREFs of AcpiPlatformLevelDeviceReset
 * Callers:
 *     AcpiDeviceBusSpecificReset
 *     AcpiDeviceReset
 * Callees:
 *     AcpiResetDeviceAlreadyProcessed
 */

__int64 __fastcall AcpiPlatformLevelDeviceReset(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  int v6; // edi
  KIRQL v7; // bp
  __int64 v8; // r11
  __int64 v9; // r10
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( !*(_QWORD *)(v2 + 768) )
  {
    return 3221225486LL;
  }
  if ( !*(_QWORD *)(a1 + 72) )
  {
    return 3221225659LL;
  }
  v6 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  if ( *(_QWORD *)(v2 + 952) )
  {
    v6 = -2147483631;
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 72);
    v9 = v8 + 48;
    v10 = *(_QWORD *)(v8 + 48);
    while ( v10 != v9 )
    {
      if ( !AcpiResetDeviceAlreadyProcessed(v8, v10 - 40) )
      {
        v12 = *(_QWORD *)(v11 + 32);
        *(_QWORD *)(v12 + 1008) |= 0x8000000uLL;
        *(_QWORD *)(v12 + 952) = a1;
        _InterlockedIncrement((volatile signed __int32 *)a1);
      }
    }
  }
  KeReleaseSpinLock(&AcpiPowerLock, v7);
  if ( v6 >= 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 88), 1u);
    return (unsigned int)IoRequestDeviceRemovalForReset(*(PDEVICE_OBJECT *)(v2 + 784), (4 * (unsigned __int8)*a2) & 4);
  }
  return (unsigned int)v6;
}
