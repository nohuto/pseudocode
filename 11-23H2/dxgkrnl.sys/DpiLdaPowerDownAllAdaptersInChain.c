/*
 * XREFs of DpiLdaPowerDownAllAdaptersInChain
 * Callers:
 *     DpiFdoHandleDevicePower
 * Callees:
 *     DpiFdoSetAdapterPowerState
 *     DpiIsPowerRuntimeDStateTransition
 */

__int64 __fastcall DpiLdaPowerDownAllAdaptersInChain(_DEVICE_OBJECT *a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v3; // edi
  PDEVICE_OBJECT *DeviceExtension; // rcx
  unsigned int EaLength; // r8d
  __int64 LowPart; // r15
  ULONG Length; // ebx
  PDEVICE_OBJECT *v8; // rsi
  PDEVICE_OBJECT v9; // rax
  __int64 v10; // rbp
  unsigned int v11; // r8d
  char v12; // r9
  POWER_STATE v13; // edx
  __int64 v14; // r14
  bool v16; // [rsp+70h] [rbp+8h]
  char IsPowerRuntimeDStateTransition; // [rsp+78h] [rbp+10h]
  unsigned int v18; // [rsp+80h] [rbp+18h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  DeviceExtension = (PDEVICE_OBJECT *)a1->DeviceExtension;
  v16 = 0;
  EaLength = CurrentStackLocation->Parameters.Create.EaLength;
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v18 = EaLength;
  if ( *((_BYTE *)DeviceExtension + 508) == 1 )
  {
    v8 = DeviceExtension;
    v16 = *((_DWORD *)DeviceExtension + 59) == 2;
  }
  else
  {
    v9 = DeviceExtension[341];
    if ( !v9 )
    {
      v3 = DpiFdoSetAdapterPowerState(
             DeviceExtension[3],
             (POWER_STATE)LowPart,
             (unsigned __int16)Length >> 12,
             HIWORD(Length) & 0xF,
             EaLength);
      if ( v3 < 0 )
      {
        WdLogSingleEntry1(3LL, LowPart);
      }
      return (unsigned int)v3;
    }
    v8 = (PDEVICE_OBJECT *)v9->DeviceExtension;
  }
  v10 = 0LL;
  IsPowerRuntimeDStateTransition = DpiIsPowerRuntimeDStateTransition((__int64)DeviceExtension);
  v12 = IsPowerRuntimeDStateTransition;
  if ( *((_DWORD *)v8 + 684) )
  {
    while ( 1 )
    {
      v13.SystemState = LowPart;
      v14 = *(_QWORD *)(*((_QWORD *)&v8[341]->Type + v10) + 64LL);
      if ( !v12 )
      {
        v13.SystemState = *(SYSTEM_POWER_STATE *)(v14 + 4LL * ((unsigned __int16)Length >> 12) + 1312);
      }
      v3 = DpiFdoSetAdapterPowerState(
             *(PDEVICE_OBJECT *)(v14 + 24),
             v13,
             (unsigned __int16)Length >> 12,
             HIWORD(Length) & 0xF,
             v11);
      if ( v3 < 0 || *(_DWORD *)(v14 + 236) != 2 && v16 )
      {
        break;
      }
      v10 = (unsigned int)(v10 + 1);
      if ( (unsigned int)v10 >= *((_DWORD *)v8 + 684) )
      {
        return (unsigned int)v3;
      }
      v11 = v18;
      v12 = IsPowerRuntimeDStateTransition;
    }
    v3 = -1071774666;
    WdLogSingleEntry3(0LL, 275LL, 21LL, -1071774666LL);
  }
  return (unsigned int)v3;
}
