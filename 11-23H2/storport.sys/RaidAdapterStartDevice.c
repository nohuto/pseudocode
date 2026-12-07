/*
 * XREFs of RaidAdapterStartDevice
 * Callers:
 *     RaidAdapterStartDeviceIrp
 *     RaidPnPAsyncStartCompleteWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqtqqt_EtwWriteTransfer
 *     RaCallMiniportAdapterControl
 *     RaidAdapterCompleteInitialization
 *     RaidAdapterConfigureResources
 *     RaidAdapterGetSystemPowerHint
 *     RaidAdapterGetSystemPowerResumeLatency
 *     RaidAdapterInitializeWmi
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterRegisterDeviceInterface
 *     RaidAdapterRegisterMFNDInterface
 *     RaidAdapterRegisterNonPoFxMiniportInterface
 *     RaidAdapterRegisterRpmbInterface
 *     RaidAdapterStartMiniport
 *     RaidGetD3ColdInterface
 *     RaidGetResetInterface
 *     RaidIsAdapterControlSupported
 *     RaidResumeAndRestartAdapterQueues
 *     RaInitializeConfiguration
 *     RaQueryInterface
 *     WPP_SF_qD
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidAdapterStartDevice(char *Context, __int64 a2)
{
  int v4; // eax
  __int64 v5; // r14
  __int64 v7; // rax
  unsigned int *v8; // rbx
  unsigned int *v9; // r15
  int started; // esi
  _DWORD *v11; // r12
  __int64 v12; // rax
  char v13; // cl
  ULONG v14; // eax
  _DEVICE_OBJECT *v15; // rcx
  __int64 v16; // r9
  __int64 *v17; // rbx
  __int64 v18; // r8
  __int64 v19; // rcx
  int (__fastcall *v20)(_QWORD, __int64, int *); // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  _QWORD *v24; // r9
  int *v25; // rax
  int v26; // ecx
  void **v27; // rbx
  __int64 v28; // rdx
  NTSTATUS v29; // r8d
  int v30; // eax
  __int64 v31; // rdx
  void *v32; // rcx
  KIRQL v33; // bl
  ULONG Size[2]; // [rsp+20h] [rbp-60h]
  ULONG Sizea[2]; // [rsp+20h] [rbp-60h]
  PVOID Data; // [rsp+28h] [rbp-58h]
  PULONG RequiredSize; // [rsp+30h] [rbp-50h]
  PDEVPROPTYPE Type; // [rsp+38h] [rbp-48h]
  _BYTE v39[4]; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v40; // [rsp+54h] [rbp-2Ch] BYREF
  ULONG v41; // [rsp+58h] [rbp-28h] BYREF
  ULONG v42; // [rsp+5Ch] [rbp-24h] BYREF
  int v43; // [rsp+60h] [rbp-20h] BYREF
  _DWORD v44[2]; // [rsp+68h] [rbp-18h] BYREF
  int SystemPowerHint; // [rsp+70h] [rbp-10h]
  int SystemPowerResumeLatency; // [rsp+74h] [rbp-Ch]

  v40 = 0;
  v41 = 0;
  v42 = 0;
  v39[0] = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids, Context, a2);
  }
  v4 = *((_DWORD *)Context + 22);
  v5 = 8LL;
  *((_DWORD *)Context + 22) = 1;
  if ( v4 != 2 )
  {
    if ( v4 != 8 )
    {
      if ( (Context[111] & 0x20) != 0 )
      {
        KeSetEvent((PRKEVENT)(Context + 6040), 0, 0);
      }
      return 0LL;
    }
    Context[110] |= 0x80u;
  }
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(unsigned int **)(v7 + 8);
  v9 = *(unsigned int **)(v7 + 16);
  started = RaInitializeConfiguration(
              (_DWORD *)Context + 86,
              *((_QWORD *)Context + 71),
              *((_DWORD *)Context + 204),
              *((_DWORD *)Context + 205),
              (Context[109] & 4) != 0,
              (unsigned __int8)Context[110] >> 7);
  if ( started >= 0 )
  {
    v11 = (_DWORD *)*((_QWORD *)Context + 71);
    if ( !v11 )
    {
      started = -1073741810;
      goto LABEL_14;
    }
    started = RaidAdapterConfigureResources((__int64)Context, v8, v9);
    if ( started < 0 )
    {
      goto LABEL_14;
    }
    if ( *((_DWORD *)Context + 88) == 5 )
    {
      if ( IoGetDevicePropertyData(
             *((PDEVICE_OBJECT *)Context + 4),
             &DEVPKEY_Device_Address,
             0,
             0,
             4u,
             &v40,
             &v41,
             &v42) >= 0 )
      {
        *((_DWORD *)Context + 206) = HIWORD(v40);
        *((_DWORD *)Context + 207) = (unsigned __int16)v40;
      }
      if ( IoGetDevicePropertyData(
             *((PDEVICE_OBJECT *)Context + 4),
             &DEVPKEY_PciDevice_IsTunneledDevice,
             0,
             0,
             1u,
             v39,
             &v41,
             &v42) >= 0 )
      {
        if ( StorageD3InModernStandbyEnabled || (v13 = 0, v39[0]) )
        {
          v13 = 2;
        }
        Context[112] = v13 | (Context[112] ^ (Context[112] ^ v39[0]) & 1) & 0xFD;
      }
      v14 = (*((__int64 (__fastcall **)(_QWORD, __int64, char *, _QWORD, int))Context + 90))(
              *((_QWORD *)Context + 84),
              4LL,
              Context + 4672,
              0LL,
              64);
      v15 = (_DEVICE_OBJECT *)*((_QWORD *)Context + 3);
      v41 = v14;
      RaQueryInterface(v15, (unsigned __int64)&GUID_MSIX_TABLE_CONFIG_INTERFACE, 0x48u, v16, (__int64)(Context + 5832));
    }
    *((_DWORD *)Context + 486) = 64;
    KeInitializeSpinLock((PKSPIN_LOCK)Context + 246);
    *((_QWORD *)Context + 247) = 0LL;
    *((_QWORD *)Context + 245) = Context + 1952;
    *((_QWORD *)Context + 244) = Context + 1952;
    *((_DWORD *)Context + 496) = 0;
    *((_DWORD *)Context + 500) = 1;
    if ( !_interlockedbittestandset((volatile signed __int32 *)Context + 1480, 0) )
    {
      *((_DWORD *)Context + 1481) = g_MaximumProcessorCount;
    }
    v17 = (__int64 *)(Context + 5304);
    RaidGetD3ColdInterface(*((PDEVICE_OBJECT *)Context + 1), (_QWORD *)Context + 663);
    RaidGetResetInterface(*((PDEVICE_OBJECT *)Context + 1), (_QWORD *)Context + 664);
    started = RaidAdapterStartMiniport((unsigned __int64)Context, v11, v18);
    if ( started < 0 )
    {
      goto LABEL_14;
    }
    if ( Context[110] < 0 )
    {
      v33 = KfRaiseIrql(2u);
      RaidResumeAndRestartAdapterQueues((__int64)Context);
      KeLowerIrql(v33);
    }
    else
    {
      v19 = *v17;
      if ( *v17 )
      {
        if ( *((_QWORD *)Context + 612) )
        {
          v43 = 0;
          v20 = *(int (__fastcall **)(_QWORD, __int64, int *))(v19 + 40);
          if ( v20 )
          {
            if ( v20(*(_QWORD *)(v19 + 8), 1LL, &v43) >= 0 && (unsigned int)(v43 - 4) <= 1 )
            {
              *(_DWORD *)(*((_QWORD *)Context + 612) + 20LL) |= 0x80u;
              WorkItem = IoAllocateWorkItem(*((PDEVICE_OBJECT *)Context + 1));
              *((_QWORD *)Context + 700) = WorkItem;
              if ( !WorkItem )
              {
                started = -1073741670;
                goto LABEL_14;
              }
            }
          }
        }
      }
      started = RaidAdapterCompleteInitialization((__int64)Context);
      if ( started >= 0 )
      {
        if ( StorEtwLoggingEnabled )
        {
          v24 = (_QWORD *)*((_QWORD *)Context + 612);
          if ( v24 )
          {
            v25 = (int *)v24[1];
            v26 = *v25;
            if ( *v25 == 1 )
            {
              v5 = (__int64)(v25 + 6);
            }
            else if ( v26 == 2 || v26 == 3 )
            {
              v5 = (__int64)(v25 + 8);
            }
            if ( (byte_1C0093A02 & 0x10) != 0 )
            {
              LODWORD(Type) = *(_DWORD *)v5;
              LODWORD(RequiredSize) = *((_DWORD *)Context + 1228);
              LODWORD(Data) = ((unsigned __int8)Context[107] >> 4) & 1;
              Size[0] = *((_DWORD *)Context + 14);
              McTemplateK0pqtqqt_EtwWriteTransfer(
                (unsigned int)Data,
                v22,
                v23,
                *v24,
                *(_QWORD *)Size,
                Data,
                RequiredSize,
                Type,
                ((unsigned __int8)Context[110] >> 6) & 1);
            }
          }
        }
        RaidAdapterInitializeWmi((__int64)Context);
        RaidAdapterRegisterDeviceInterface((__int64)Context);
        if ( (Context[111] & 1) != 0 )
        {
          RaidAdapterRegisterMFNDInterface((__int64)Context);
        }
        RaidAdapterRegisterRpmbInterface((__int64)Context);
        if ( IsSystemAoAC != 1 || !(unsigned int)RaidIsAdapterControlSupported((__int64)Context, 12) )
        {
          goto LABEL_77;
        }
        v27 = (void **)(Context + 4904);
        v29 = PoRegisterPowerSettingCallback(
                *((PDEVICE_OBJECT *)Context + 1),
                &GUID_LOW_POWER_EPOCH,
                RaidPowerSettingCallback,
                Context,
                (PVOID *)Context + 613);
        if ( v29 < 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            Sizea[0] = v29;
            WPP_SF_qD(
              WPP_GLOBAL_Control->Logger,
              0x12u,
              (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
              Context,
              *(_QWORD *)Sizea);
          }
        }
        else
        {
          LOBYTE(v28) = 1;
          v30 = PoRegisterCoalescingCallback(
                  (__int64)RaidCoalescingCallback,
                  v28,
                  (__int64)(Context + 4920),
                  (__int64)Context);
          if ( v30 >= 0 )
          {
            Context[108] &= 0xFCu;
            v44[0] = 1;
            v44[1] = 16;
            SystemPowerHint = RaidAdapterGetSystemPowerHint((__int64)Context, v31, (unsigned int)v30);
            SystemPowerResumeLatency = RaidAdapterGetSystemPowerResumeLatency(SystemPowerHint);
            RaCallMiniportAdapterControl((__int64)(Context + 336), 12LL, (__int64)v44);
            goto LABEL_74;
          }
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            Sizea[0] = v30;
            WPP_SF_qD(
              WPP_GLOBAL_Control->Logger,
              0x11u,
              (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
              Context,
              *(_QWORD *)Sizea);
          }
          v32 = *v27;
          *((_QWORD *)Context + 615) = 0LL;
          PoUnregisterPowerSettingCallback(v32);
        }
        *v27 = 0LL;
LABEL_74:
        started = PoRegisterPowerSettingCallback(
                    *((PDEVICE_OBJECT *)Context + 1),
                    &GUID_PDC_IDLE_RESILIENCY_ENGAGED,
                    RaidPowerSettingCallback,
                    Context,
                    (PVOID *)Context + 749);
        if ( started < 0 )
        {
          *((_QWORD *)Context + 749) = 0LL;
          started = 0;
        }
        else
        {
          Context[111] &= ~8u;
        }
LABEL_77:
        if ( (unsigned int)RaidIsAdapterControlSupported((__int64)Context, 14) )
        {
          PoRegisterPowerSettingCallback(
            *((PDEVICE_OBJECT *)Context + 1),
            &GUID_DISK_MAX_POWER,
            RaidPowerSettingCallback,
            Context,
            (PVOID *)Context + 616);
          started = IoRegisterDeviceInterface(
                      *((PDEVICE_OBJECT *)Context + 4),
                      &GUID_DEVINTERFACE_THERMAL_COOLING,
                      0LL,
                      (PUNICODE_STRING)(Context + 4936));
          if ( started >= 0 )
          {
            Context[108] |= 0x10u;
            IoSetDeviceInterfaceState((PUNICODE_STRING)(Context + 4936), 1u);
          }
        }
        if ( !*((_QWORD *)Context + 612) && Context[4306] )
        {
          RaidAdapterRegisterNonPoFxMiniportInterface((__int64)Context);
        }
      }
    }
  }
LABEL_14:
  Context[110] &= ~0x80u;
  v12 = *((_QWORD *)Context + 612);
  if ( v12 && (*(_DWORD *)(v12 + 20) & 4) != 0 )
  {
    RaidAdapterPoFxIdleComponent((__int64)Context, 0, 0);
    *(_DWORD *)(*((_QWORD *)Context + 612) + 20LL) &= ~4u;
  }
  *((_QWORD *)Context + 697) = 0LL;
  *((_DWORD *)Context + 1396) = 0;
  if ( started < 0 )
  {
    *((_DWORD *)Context + 22) = 2;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(Data) = started;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x13u,
      (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
      Context,
      a2,
      Data);
  }
  if ( (Context[111] & 0x20) != 0 )
  {
    KeSetEvent((PRKEVENT)(Context + 6040), 0, 0);
  }
  return (unsigned int)started;
}
