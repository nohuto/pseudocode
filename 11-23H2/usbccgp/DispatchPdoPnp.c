/*
 * XREFs of DispatchPdoPnp @ 0x1C00237C0
 * Callers:
 *     USBC_PnP @ 0x1C0023610 (USBC_PnP.c)
 * Callees:
 *     WPP_RECORDER_SF_qc @ 0x1C00036AC (WPP_RECORDER_SF_qc.c)
 *     UsbcCompleteIrp @ 0x1C0004690 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004970 (WPP_RECORDER_SF_d.c)
 *     CancelFdoIdleIrp @ 0x1C0005590 (CancelFdoIdleIrp.c)
 *     AcquireMutex @ 0x1C0006540 (AcquireMutex.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x1C000A250 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x1C000A300 (QuerySelectiveSuspendRegistryFlag.c)
 *     ResetPdoExtension @ 0x1C000D8C0 (ResetPdoExtension.c)
 *     __security_check_cookie @ 0x1C000DAD0 (__security_check_cookie.c)
 *     QueryEndpointPriorities @ 0x1C000E814 (QueryEndpointPriorities.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000FE58 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     SleepstudyHelper_ComponentActive @ 0x1C00100A8 (SleepstudyHelper_ComponentActive.c)
 *     SleepstudyHelper_UnregisterComponent @ 0x1C0010118 (SleepstudyHelper_UnregisterComponent.c)
 *     SleepstudyHelper_RegisterPdoWithParentPdo @ 0x1C0023570 (SleepstudyHelper_RegisterPdoWithParentPdo.c)
 *     QueryFunctionPdoID @ 0x1C0024600 (QueryFunctionPdoID.c)
 *     HandlePdoQueryInterface @ 0x1C0027AA0 (HandlePdoQueryInterface.c)
 *     InstallExtPropDesc @ 0x1C0028240 (InstallExtPropDesc.c)
 *     GetDeviceText @ 0x1C0029BC0 (GetDeviceText.c)
 *     QueryFunctionCapabilities @ 0x1C002A9D0 (QueryFunctionCapabilities.c)
 *     ChangeParentD3ColdStateLocked @ 0x1C002B874 (ChangeParentD3ColdStateLocked.c)
 *     HandlePdoDeviceUsageNotification @ 0x1C002D538 (HandlePdoDeviceUsageNotification.c)
 *     PdoRemoveDevice @ 0x1C002D73C (PdoRemoveDevice.c)
 */

__int64 __fastcall DispatchPdoPnp(_QWORD *PeekContext, _IRP *a2)
{
  __int64 v2; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int FunctionCapabilities; // ebx
  int v7; // edx
  int v8; // eax
  _DEVICE_OBJECT *v9; // rcx
  NTSTATUS v10; // ebx
  NTSTATUS v11; // ebx
  __int64 v12; // rcx
  __int64 Pool2; // rbx
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // rax
  int Class; // [rsp+20h] [rbp-69h]
  ULONG ResultLength; // [rsp+40h] [rbp-49h] BYREF
  HANDLE DeviceRegKey; // [rsp+48h] [rbp-41h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-39h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-21h] BYREF
  __int128 KeyValueInformation; // [rsp+98h] [rbp+Fh] BYREF
  int v26; // [rsp+A8h] [rbp+1Fh]

  v2 = PeekContext[29];
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FunctionCapabilities = 0;
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 0u:
      ResetPdoExtension(PeekContext[29], (__int64)PeekContext);
      CancelFdoIdleIrp(v2, 1);
      v8 = *((_DWORD *)PeekContext + 5);
      *((_DWORD *)PeekContext + 6) = v8;
      *((_DWORD *)PeekContext + 5) = 2;
      if ( !v8 )
      {
        v9 = (_DEVICE_OBJECT *)PeekContext[28];
        *(&ObjectAttributes.Length + 1) = 0;
        *(&ObjectAttributes.Attributes + 1) = 0;
        KeyHandle = 0LL;
        DeviceRegKey = 0LL;
        ResultLength = 0;
        v26 = 0;
        DestinationString = 0LL;
        KeyValueInformation = 0LL;
        if ( IoOpenDeviceRegistryKey(v9, 1u, 0xF003Fu, &DeviceRegKey) >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
          ObjectAttributes.RootDirectory = DeviceRegKey;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = 576;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v10 = ZwCreateKey(&KeyHandle, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
          ZwClose(DeviceRegKey);
          if ( v10 >= 0 )
          {
            RtlInitUnicodeString(&DestinationString, L"D3ColdSupported");
            v11 = ZwQueryValueKey(
                    KeyHandle,
                    &DestinationString,
                    KeyValuePartialInformation,
                    &KeyValueInformation,
                    0x14u,
                    &ResultLength);
            ZwClose(KeyHandle);
            if ( v11 >= 0 && HIDWORD(KeyValueInformation) != 0 )
            {
              AcquireMutex((PVOID)(v2 + 520), "D3ColdStateMutex", *(_QWORD *)(v2 + 1376));
              *((_BYTE *)PeekContext + 117) = 1;
              if ( *(_BYTE *)(v2 + 441) )
                ChangeParentD3ColdStateLocked(v2);
              KeReleaseMutex((PRKMUTEX)(v2 + 520), 0);
            }
          }
        }
      }
      if ( *(_BYTE *)(v2 + 1370) )
      {
        if ( *(_BYTE *)(PeekContext[48] + 59LL) )
          LockSyncSendSetFeatureControlRequestForFunctionSuspend(v2, PeekContext, 2u);
      }
      FunctionCapabilities = 0;
      break;
    case 1u:
    case 3u:
    case 5u:
    case 6u:
      break;
    case 2u:
      if ( PeekContext[51] )
      {
        SleepstudyHelper_UnregisterComponent();
        PeekContext[51] = 0LL;
      }
      FunctionCapabilities = PdoRemoveDevice(PeekContext);
      break;
    case 4u:
      if ( *((_DWORD *)PeekContext + 5) == 2 )
      {
        *((_DWORD *)PeekContext + 6) = 2;
        *((_DWORD *)PeekContext + 5) = 6;
      }
      break;
    case 7u:
      if ( CurrentStackLocation->Parameters.Read.Length != 4 )
        goto LABEL_53;
      v12 = 256LL;
      if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
        v12 = 64LL;
      Pool2 = ExAllocatePool2(v12, 16LL, 1130525525LL);
      if ( Pool2 )
      {
        ObfReferenceObject((PVOID)PeekContext[28]);
        *(_QWORD *)(Pool2 + 8) = PeekContext[28];
        *(_DWORD *)Pool2 = 1;
        a2->IoStatus.Information = Pool2;
        FunctionCapabilities = 0;
      }
      else
      {
        FunctionCapabilities = -1073741670;
      }
      break;
    case 8u:
      return HandlePdoQueryInterface(PeekContext, a2);
    case 9u:
      FunctionCapabilities = QueryFunctionCapabilities(PeekContext, a2);
      break;
    case 0xBu:
      InstallExtPropDesc(PeekContext);
      QuerySelectiveSuspendRegistryFlag((__int64)PeekContext);
      QueryAllowIdleIrpInD3RegistryFlag((__int64)PeekContext);
      QueryEndpointPriorities((__int64)PeekContext);
      break;
    case 0xCu:
      FunctionCapabilities = GetDeviceText(PeekContext, a2);
      break;
    case 0x13u:
      FunctionCapabilities = QueryFunctionPdoID(PeekContext, a2);
      break;
    case 0x14u:
      if ( *(_BYTE *)(v2 + 1384) == 1 && *((_BYTE *)PeekContext + 407) == 1
        || (v14 = *((_DWORD *)PeekContext + 5) - 3) == 0 )
      {
        a2->IoStatus.Information |= 4uLL;
      }
      else
      {
        v15 = v14 - 3;
        if ( v15 )
        {
          if ( (unsigned int)(v15 - 1) <= 1 )
            a2->IoStatus.Information |= 8uLL;
        }
        else
        {
          a2->IoStatus.Information |= 1uLL;
        }
      }
      break;
    case 0x15u:
      v16 = 256LL;
      if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
        v16 = 64LL;
      v17 = ExAllocatePool2(v16, 24LL, 1130525525LL);
      if ( v17 )
      {
        *(_QWORD *)(v17 + 16) = 15LL;
        *(GUID *)v17 = GUID_BUS_TYPE_USB;
        a2->IoStatus.Information = v17;
      }
      else
      {
        FunctionCapabilities = -1073741670;
        a2->IoStatus.Information = 0LL;
      }
      break;
    case 0x16u:
      return HandlePdoDeviceUsageNotification(PeekContext, a2);
    case 0x17u:
      *((_DWORD *)PeekContext + 6) = *((_DWORD *)PeekContext + 5);
      *((_DWORD *)PeekContext + 5) = 9;
      break;
    case 0x19u:
      if ( !PeekContext[51] )
      {
        FunctionCapabilities = SleepstudyHelper_RegisterPdoWithParentPdo(
                                 (__int64)PeekContext,
                                 *(_QWORD *)(v2 + 24),
                                 PeekContext[28],
                                 PeekContext + 51);
        if ( FunctionCapabilities >= 0 )
        {
          SleepstudyHelper_ComponentActive();
        }
        else
        {
          PeekContext[51] = 0LL;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v7) = 2;
            WPP_RECORDER_SF_d(
              PeekContext[49],
              v7,
              8,
              37,
              (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
              FunctionCapabilities);
          }
        }
      }
      break;
    default:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qc(PeekContext[49], 5u, CurrentStackLocation->MinorFunction, 0x26u, Class);
LABEL_53:
      FunctionCapabilities = a2->IoStatus.Status;
      break;
  }
  UsbcCompleteIrp(v2, FunctionCapabilities, a2);
  return (unsigned int)FunctionCapabilities;
}
