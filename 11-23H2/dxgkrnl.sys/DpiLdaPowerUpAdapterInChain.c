/*
 * XREFs of DpiLdaPowerUpAdapterInChain
 * Callers:
 *     DpiFdoHandleDevicePower
 * Callees:
 *     DpiFdoSetAdapterPowerState
 *     DpiSetDevicePowerTransitionStateAtPassiveLevel
 */

__int64 __fastcall DpiLdaPowerUpAdapterInChain(_DEVICE_OBJECT *a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v3; // ebp
  PVOID DeviceExtension; // rdi
  __int64 LowPart; // rsi
  ULONG Length; // ebx
  unsigned int EaLength; // r14d
  __int64 v8; // rdi
  unsigned int v9; // r8d
  unsigned int v10; // edx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  DeviceExtension = a1->DeviceExtension;
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  Length = CurrentStackLocation->Parameters.Read.Length;
  EaLength = CurrentStackLocation->Parameters.Create.EaLength;
  if ( DeviceExtension && *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 3 )
  {
    v3 = DpiFdoSetAdapterPowerState(
           *((PDEVICE_OBJECT *)DeviceExtension + 3),
           (POWER_STATE)LowPart,
           (unsigned __int16)Length >> 12,
           HIWORD(Length) & 0xF,
           CurrentStackLocation->Parameters.Create.EaLength);
    if ( v3 < 0 )
    {
      WdLogSingleEntry1(3LL, LowPart);
      return (unsigned int)v3;
    }
    v8 = *((_QWORD *)DeviceExtension + 341);
    if ( !v8 )
    {
      WdLogSingleEntry1(3LL, 0LL);
      return (unsigned int)v3;
    }
    DeviceExtension = *(PVOID *)(v8 + 64);
  }
  if ( *((_BYTE *)DeviceExtension + 496) == 1 )
  {
LABEL_10:
    WdLogSingleEntry1(4LL, 0LL);
    return (unsigned int)v3;
  }
  v9 = *((_DWORD *)DeviceExtension + 684);
  v10 = 1;
  if ( v9 > 1 )
  {
    while ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 341) + 8LL * v10) + 64LL) + 284LL) == 1 )
    {
      if ( ++v10 >= v9 )
      {
        goto LABEL_14;
      }
    }
    goto LABEL_10;
  }
LABEL_14:
  v3 = DpiFdoSetAdapterPowerState(
         *((PDEVICE_OBJECT *)DeviceExtension + 3),
         (POWER_STATE)LowPart,
         (unsigned __int16)Length >> 12,
         HIWORD(Length) & 0xF,
         EaLength);
  if ( v3 < 0 )
  {
    WdLogSingleEntry1(3LL, LowPart);
  }
  if ( *((_BYTE *)DeviceExtension + 484) )
  {
    DpiSetDevicePowerTransitionStateAtPassiveLevel((__int64)DeviceExtension, 0, 1);
  }
  return (unsigned int)v3;
}
