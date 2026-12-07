/*
 * XREFs of USBHwSelectStreamingAudioInterface
 * Callers:
 *     USBCaptureChangePowerState
 *     USBCaptureStateChangePin
 *     USBParseGetAudioStreamingDataranges
 *     USBType1ChangePowerState
 *     USBType1StateChangePin
 * Callees:
 *     IsZeroBWInterface
 *     memmove
 *     USBHwFreePipes
 *     USBHwSelectStreamingAudioInterfaceSideband
 *     USBHwSubmitUrbToUsbdSynch
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall USBHwSelectStreamingAudioInterface(__int64 a1, unsigned __int8 *a2)
{
  __int64 v2; // rdi
  char v3; // bp
  int v6; // ebx
  char v7; // r15
  __int64 v8; // rax
  char v9; // al
  char v10; // dl
  int v11; // r12d
  struct _URB *Pool2; // rdi
  unsigned int v13; // edx
  __int64 v14; // rcx
  unsigned int v15; // r8d
  __int64 v16; // r13
  int v17; // r14d
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rsi
  unsigned int NumberOfPipes; // edx
  PVOID v23; // rax
  char v24; // dl
  __int64 v25; // [rsp+20h] [rbp-78h]
  __int64 v26; // [rsp+50h] [rbp-48h]
  __int64 v27; // [rsp+58h] [rbp-40h]
  __int64 v29; // [rsp+B8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  v27 = v2;
  v6 = -1073741808;
  v26 = *(_QWORD *)(v2 + 16);
  v7 = 1;
  v8 = *(_QWORD *)(v26 + 16);
  if ( *(_BYTE *)(v8 + 64) || *(_BYTE *)(v8 + 67) )
  {
    v6 = -1073741632;
LABEL_50:
    v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v24 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v24,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v25,
        8u,
        0x27u,
        (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
    }
    goto LABEL_16;
  }
  v29 = *(_QWORD *)(v8 + 72);
  v9 = IsZeroBWInterface(*(struct _USB_CONFIGURATION_DESCRIPTOR **)(v29 + 40), a2);
  v3 = v9;
  if ( *(_BYTE *)(v2 + 47) && !v9 )
  {
    return USBHwSelectStreamingAudioInterfaceSideband(a1, (__int64)a2);
  }
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v10,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v25,
      8u,
      0x26u,
      (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
  }
  v11 = a2[4];
  Pool2 = (struct _URB *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(24 * v11 + 56), 'AbxE');
  if ( !Pool2 )
  {
    goto LABEL_50;
  }
  v13 = 0;
  v14 = *(_QWORD *)(v29 + 40);
  v15 = *(unsigned __int8 *)(v14 + 4);
  if ( *(_BYTE *)(v14 + 4) )
  {
    do
    {
      if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v29 + 16) + 16LL * v13) + 2LL) == a2[2] )
      {
        break;
      }
      ++v13;
    }
    while ( v13 < v15 );
  }
  if ( v13 != v15 )
  {
    v16 = *(_QWORD *)(a1 + 16);
    Pool2->UrbSelectInterface.Interface.InterfaceNumber = a2[2];
    Pool2->UrbSelectInterface.Interface.Length = 24 * (v11 + 1);
    Pool2->UrbSelectInterface.Interface.AlternateSetting = a2[3];
    if ( v3 )
    {
      if ( v11 )
      {
        Pool2->UrbSelectInterface.Interface.Pipes[0].MaximumTransferSize = 0;
      }
    }
    else
    {
      v19 = *(_QWORD *)(v16 + 144);
      v20 = *(_DWORD *)(v19 + 216) & 0xF000;
      if ( v20 && v20 != 0x2000 )
      {
        if ( v20 == 4096 )
        {
          Pool2->UrbSelectInterface.Interface.Pipes[0].MaximumTransferSize = 3872;
        }
      }
      else
      {
        Pool2->UrbSelectInterface.Interface.Pipes[0].MaximumTransferSize = 500 * *(_DWORD *)(v19 + 220);
        if ( !*(_QWORD *)(v19 + 176) )
        {
          Pool2->UrbSelectInterface.Interface.Pipes[0].PipeFlags |= 8u;
        }
      }
    }
    Pool2->UrbHeader.Length = 24 * v11 + 56;
    Pool2->UrbHeader.Function = 1;
    Pool2->UrbSelectInterface.ConfigurationHandle = *(USBD_CONFIGURATION_HANDLE *)(v29 + 24);
    v17 = USBHwSubmitUrbToUsbdSynch(*(PDEVICE_OBJECT *)(v26 + 40), Pool2, 0LL);
    if ( Pool2->UrbHeader.Status >= 0 )
    {
      v6 = v17;
      if ( v17 >= 0 )
      {
        v21 = *(_QWORD *)(v16 + 152);
        if ( !v3 )
        {
          NumberOfPipes = Pool2->UrbSelectInterface.Interface.NumberOfPipes;
          *(_DWORD *)(v21 + 56) = NumberOfPipes;
          *(_QWORD *)(v21 + 64) = Pool2->UrbSelectInterface.Interface.Pipes[0].PipeHandle;
          if ( NumberOfPipes > 0x14 )
          {
            v6 = -1073741438;
          }
          else
          {
            USBHwFreePipes(a1);
            v23 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * *(unsigned int *)(v21 + 56), 'AbxE');
            *(_QWORD *)(v21 + 72) = v23;
            if ( !v23 )
            {
              v6 = -1073741670;
            }
            if ( v6 >= 0 )
            {
              memmove(
                *(void **)(v21 + 72),
                &Pool2->UrbOSFeatureDescriptorRequest.UrbLink,
                24LL * *(unsigned int *)(v21 + 56));
            }
          }
        }
      }
    }
  }
  ExFreePool(Pool2);
  if ( v6 < 0 )
  {
    goto LABEL_50;
  }
LABEL_16:
  if ( v3 && *(_BYTE *)(v27 + 47) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v7 = 0;
    }
    if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v25,
        9u,
        0x28u,
        (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
    }
  }
  return (unsigned int)v6;
}
