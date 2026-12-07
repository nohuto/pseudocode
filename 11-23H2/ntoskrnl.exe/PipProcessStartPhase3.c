/*
 * XREFs of PipProcessStartPhase3
 * Callers:
 *     PipProcessDevNodeTree
 * Callees:
 *     _CmGetDeviceRegProp
 *     _CmSetDeviceRegProp
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     _PnpSetObjectProperty
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     McTemplateK0dz_EtwWriteTransfer
 *     PiAuditDeviceStart
 *     PiCreateDriverSwDevices
 *     PiDcUpdateDeviceContainerMembership
 *     PiDevCfgProcessDevice
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PiProcessQueryDeviceState
 *     PipSetDevNodeFlags
 *     PipSetDevNodeState
 *     PiUpdateDevicePanel
 *     PnpCheckDeviceIdsChanged
 *     PnpDeviceObjectToDeviceInstance
 *     PnpGenerateDeviceIdsHash
 *     PnpQueryAndSaveDeviceNodeCapabilities
 *     PnpQueryID
 *     PnpSetDeviceInstanceStartedEvent
 *     PnpSetPlugPlayEvent
 *     PnpStartedDeviceNodeDependencyCheck
 *     PpvUtilTestStartedPdoStack
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     SeAuditingWithTokenForSubcategory
 *     ZwClose
 */

__int64 __fastcall PipProcessStartPhase3(__int64 a1, int a2, __int64 a3)
{
  const wchar_t **v3; // rsi
  int v4; // r14d
  int DeviceState; // ebx
  __int64 v7; // r8
  _QWORD *v8; // r12
  PVOID v9; // rcx
  PVOID v11; // r14
  PVOID v12; // rbx
  struct _KTHREAD *v13; // rax
  char v14; // r15
  const wchar_t *v15; // rdx
  int v16; // eax
  WCHAR *v17; // rbx
  PVOID v18; // r14
  unsigned int v19; // r13d
  int v20; // ecx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v22; // rcx
  int v23; // [rsp+50h] [rbp-29h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v25; // [rsp+60h] [rbp-19h] BYREF
  int v26; // [rsp+64h] [rbp-15h] BYREF
  int v27; // [rsp+68h] [rbp-11h] BYREF
  unsigned int v28; // [rsp+6Ch] [rbp-Dh] BYREF
  PVOID v29; // [rsp+70h] [rbp-9h] BYREF
  PVOID P; // [rsp+78h] [rbp-1h] BYREF
  PVOID v31; // [rsp+80h] [rbp+7h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp+Fh] BYREF
  char v34; // [rsp+F0h] [rbp+77h] BYREF
  char v35; // [rsp+F8h] [rbp+7Fh]

  v3 = (const wchar_t **)(a1 + 48);
  v4 = a2;
  Handle = 0LL;
  v31 = 0LL;
  if ( (byte_140C0E20B & 0x10) != 0 )
  {
    McTemplateK0dz_EtwWriteTransfer(a1, (const EVENT_DESCRIPTOR *)KMPnPEvt_ProcessDeviceStart_Start, a3, 3, *v3);
  }
  DeviceState = PiPnpRtlBeginOperation((__int64 **)&v31);
  if ( DeviceState >= 0 )
  {
    v8 = *(_QWORD **)(a1 + 32);
    if ( (*(_DWORD *)(a1 + 396) & 0x20) != 0
      || (v29 = 0LL,
          v25 = 0,
          P = 0LL,
          v28 = 0,
          DestinationString = 0LL,
          (int)PnpDeviceObjectToDeviceInstance((__int64)v8, (__int64)&Handle, 131097) < 0) )
    {
LABEL_5:
      if ( (*(_DWORD *)(a1 + 396) & 0x2000) != 0 && *(_DWORD *)(a1 + 404) == 9 )
      {
        DeviceState = -1073741823;
      }
      else
      {
        if ( v4 )
        {
          PipSetDevNodeFlags(a1, 8);
        }
        PnpQueryAndSaveDeviceNodeCapabilities(a1);
        DeviceState = PiProcessQueryDeviceState(v8);
        PiUpdateDevicePanel(a1, 0LL);
        PnpSetPlugPlayEvent((__int128 *)&GUID_DEVICE_ARRIVAL, *(_QWORD **)(a1 + 32));
        PnpSetDeviceInstanceStartedEvent(a1);
        if ( DeviceState >= 0 )
        {
          PpvUtilTestStartedPdoStack((__int64)v8);
          PipSetDevNodeState(a1, 778);
          PnpStartedDeviceNodeDependencyCheck(a1);
          PiCreateDriverSwDevices(a1);
          if ( SeAuditingWithTokenForSubcategory(138, 0LL) )
          {
            PiAuditDeviceStart(a1 + 40);
          }
          DeviceState = 0;
        }
      }
      goto LABEL_12;
    }
    PnpQueryID(a1, 1, (int **)&P, &v28);
    PnpQueryID(a1, 2, (int **)&v29, &v25);
    v11 = v29;
    v12 = P;
    PnpGenerateDeviceIdsHash((__int64)P, (__int64)v29, (_DWORD *)(a1 + 684));
    if ( !v12 && !v11 )
    {
LABEL_38:
      PnpSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        (__int64)*v3,
        1u,
        (__int64)Handle,
        0LL,
        (__int64)DEVPKEY_Device_HardwareConfigurationIndex,
        7,
        (__int64)&PnpCurrentHardwareConfigurationIndex,
        4u,
        0);
      RtlInitUnicodeString(&DestinationString, L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}");
      RtlGUIDFromString(&DestinationString, (GUID *)(a1 + 664));
      PipSetDevNodeFlags(a1, 32);
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
      PiDcUpdateDeviceContainerMembership(*v3, Handle, (wchar_t *)L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}");
      ExReleaseResourceLite(&PnpRegistryDeviceResource);
      KeLeaveCriticalRegion();
      PiUpdateDevicePanel(a1, Handle);
      ZwClose(Handle);
      PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v22, (__int64)*v3, 1);
      PnpSetPlugPlayEvent((__int128 *)&GUID_DEVICE_ENUMERATED, *(_QWORD **)(a1 + 32));
      v4 = a2;
      goto LABEL_5;
    }
    v23 = 0;
    v26 = 0;
    v13 = KeGetCurrentThread();
    v14 = 0;
    v34 = 0;
    v35 = 0;
    --v13->KernelApcDisable;
    ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
    v15 = *v3;
    v27 = 4;
    if ( (int)CmGetDeviceRegProp(*(size_t *)&PiPnpRtlCtx, v15, Handle, 11, &v26, &v23, &v27, 0) >= 0
      && v26 == 4
      && v27 == 4 )
    {
      v16 = v23;
      if ( (v23 & 0x20) == 0 || (v23 & 1) != 0 )
      {
        goto LABEL_23;
      }
    }
    else
    {
      v16 = 0;
      v23 = 0;
    }
    v14 = 1;
LABEL_23:
    v17 = (WCHAR *)v29;
    v18 = P;
    v19 = v28;
    if ( (v16 & 0x400) == 0 )
    {
      v20 = 0;
      if ( !P || (v20 = PnpCheckDeviceIdsChanged(a1, Handle, (const WCHAR *)P, v28, 1, &v34), v16 = v23, !v34) )
      {
        if ( v17 )
        {
          v20 = PnpCheckDeviceIdsChanged(a1, Handle, v17, v25, 0, &v34);
          v16 = v23;
        }
      }
      if ( v20 >= 0 && v34 )
      {
        v35 = 1;
        v23 = v16 | 0x400;
        v14 = 1;
      }
    }
    if ( v18 )
    {
      CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, *v3, Handle, 2u, 7u, v18, v19, 0);
      ExFreePoolWithTag(v18, 0);
    }
    if ( v17 )
    {
      CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, *v3, Handle, 3u, 7u, v17, v25, 0);
      ExFreePoolWithTag(v17, 0);
    }
    if ( v35 )
    {
      CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, *v3, Handle, 0xBu, 4u, &v23, 4u, 0);
    }
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegion();
    if ( v14 && PiDevCfgMode )
    {
      PiDevCfgProcessDevice(a1, Handle, 0);
    }
    goto LABEL_38;
  }
LABEL_12:
  v9 = v31;
  if ( v31 )
  {
    PiPnpRtlEndOperation((PVOID **)v31);
  }
  if ( (byte_140C0E20B & 0x10) != 0 )
  {
    McTemplateK0dz_EtwWriteTransfer((__int64)v9, (const EVENT_DESCRIPTOR *)KMPnPEvt_ProcessDeviceStart_Stop, v7, 3, *v3);
  }
  return (unsigned int)DeviceState;
}
