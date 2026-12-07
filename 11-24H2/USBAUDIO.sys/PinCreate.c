/*
 * XREFs of PinCreate
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GetModeFromAttributeList
 *     PinAddPinToList
 *     PinValidateDataFormat
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall PinCreate(PKSPIN Pin)
{
  const KSPIN_DESCRIPTOR_EX *Descriptor; // rbp
  char v2; // bl
  __int64 v4; // r15
  char v5; // si
  char v6; // dl
  char v7; // r8
  int v8; // ebx
  char v9; // dl
  PKSDATAFORMAT ConnectionFormat; // rdx
  unsigned int *v11; // rcx
  int ModeFromAttributeList; // eax
  ULONG v13; // edi
  ULONG DataRangesCount; // r12d
  __int64 v15; // r13
  unsigned int Interfaces; // edx
  unsigned int v17; // ecx
  bool v18; // sf
  __int64 v19; // rax
  unsigned int v20; // eax
  char *Pool2; // rax
  char *v22; // rdi
  __int64 v24; // [rsp+20h] [rbp-88h]
  char v25; // [rsp+50h] [rbp-58h]
  union $A4FB595EF421231CAF150DDD3288A6D5 *v26; // [rsp+58h] [rbp-50h]
  PKSDEVICE Device; // [rsp+60h] [rbp-48h]
  GUID v28; // [rsp+68h] [rbp-40h] BYREF

  Descriptor = Pin->Descriptor;
  v2 = 0;
  v25 = 0;
  v4 = 0LL;
  v28 = 0LL;
  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      v24,
      8u,
      0xEu,
      (GUID *)&WPP_aca72f8fc25737c751c87055d35ab1ab_Traceguids);
  }
  Device = KsGetDevice(Pin);
  if ( !Device )
  {
    v8 = -1073741811;
    goto LABEL_50;
  }
  if ( HIDWORD(Descriptor[1].Dispatch) >= LODWORD(Descriptor[1].Dispatch) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v9 = 0;
    }
    if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v24,
        0xAu,
        0xFu,
        (GUID *)&WPP_aca72f8fc25737c751c87055d35ab1ab_Traceguids);
    }
    v8 = -1073741670;
    goto LABEL_50;
  }
  ConnectionFormat = Pin->ConnectionFormat;
  v26 = ConnectionFormat;
  if ( (ConnectionFormat->Flags & 2) != 0 )
  {
    v11 = (ULONG *)((char *)&ConnectionFormat->FormatSize + ((ConnectionFormat->FormatSize + 7) & 0xFFFFFFF8));
    ModeFromAttributeList = GetModeFromAttributeList((__int64)v11, *v11, &v28);
    v8 = ModeFromAttributeList;
    if ( ModeFromAttributeList >= 0 )
    {
      Interfaces = (unsigned int)Descriptor[1].PinDescriptor.Interfaces;
      v8 = -1073741198;
      if ( !Interfaces )
      {
        goto LABEL_50;
      }
      v17 = 0;
      while ( *(_OWORD *)&v28 != *(_OWORD *)(*(_QWORD *)&Descriptor[1].PinDescriptor.MediumsCount + 16LL * v17) )
      {
        if ( ++v17 >= Interfaces )
        {
          goto LABEL_50;
        }
      }
    }
    else if ( ModeFromAttributeList != -1073741275 )
    {
      goto LABEL_50;
    }
    ConnectionFormat = v26;
    v2 = 0;
  }
  v13 = 0;
  DataRangesCount = Descriptor->PinDescriptor.DataRangesCount;
  if ( !DataRangesCount )
  {
    goto LABEL_49;
  }
  do
  {
    if ( v2 )
    {
      break;
    }
    v15 = (__int64)Descriptor->PinDescriptor.DataRanges[v13];
    v8 = PinValidateDataFormat((__int64)Descriptor, v15, (__int64)ConnectionFormat);
    if ( v8 < 0 )
    {
      if ( v8 != -1073741198 )
      {
        goto LABEL_50;
      }
    }
    else
    {
      v25 = 1;
    }
    ConnectionFormat = v26;
    v18 = v8 < 0;
    v2 = v25;
    v19 = v15;
    if ( v18 )
    {
      v19 = v4;
    }
    v4 = v19;
    v13 += ((*(_DWORD *)(v15 + 4) & 2) != 0) + 1;
  }
  while ( v13 < DataRangesCount );
  if ( v4 )
  {
    v20 = *(_DWORD *)(v4 + 112) + 176;
    if ( v20 < 0xB0 )
    {
      v8 = -1073741811;
    }
    else
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v20, 'AbxE');
      Pin->Context = Pool2;
      v22 = Pool2;
      if ( Pool2 )
      {
        v8 = KsAddItemToObjectBag(Pin->Bag, Pool2, ExFreePool);
        if ( v8 >= 0 )
        {
          *((_QWORD *)v22 + 18) = v4;
          *((_QWORD *)v22 + 19) = v22 + 176;
          *((_QWORD *)v22 + 9) = v22 + 64;
          *((_QWORD *)v22 + 8) = v22 + 64;
          *((_QWORD *)v22 + 3) = Pin;
          *((_QWORD *)v22 + 2) = Device;
          v22[47] = 0;
          *((_QWORD *)v22 + 4) = Descriptor;
          KeInitializeSpinLock((PKSPIN_LOCK)v22 + 14);
          KeInitializeEvent((PRKEVENT)v22 + 5, NotificationEvent, 0);
          v8 = (**(__int64 (__fastcall ***)(PKSPIN))(*((_QWORD *)v22 + 18) + 128LL))(Pin);
          if ( v8 >= 0 )
          {
            ++HIDWORD(Descriptor[1].Dispatch);
            v22[168] = Device->DevicePowerState == PowerDeviceD0;
            KsPinRegisterPowerCallbacks(Pin, (PFNKSPINPOWER)PinGoToLowPowerState, (PFNKSPINPOWER)PinGoToFullPowerState);
            v8 = PinAddPinToList(Pin);
            if ( v8 >= 0 )
            {
              return (unsigned int)v8;
            }
          }
        }
        else
        {
          ExFreePool(v22);
        }
      }
      else
      {
        v8 = -1073741670;
      }
    }
  }
  else
  {
LABEL_49:
    v8 = -1073741198;
  }
LABEL_50:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v5 = 0;
  }
  if ( v5 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v5,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v24,
      8u,
      0x10u,
      (GUID *)&WPP_aca72f8fc25737c751c87055d35ab1ab_Traceguids);
  }
  return (unsigned int)v8;
}
