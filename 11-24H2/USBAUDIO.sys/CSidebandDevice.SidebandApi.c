/*
 * XREFs of ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?IoQueueThread@CSidebandDevice@@AEAAXXZ
 * Callees:
 *     ?GetDeviceDescriptor@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetEndpointDescriptor@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetErrorStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetMutePropertyValues@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetMuteStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetSidetoneStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetSidetoneVolumePropertyValues@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetSiop@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetStreamStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetSupportedFormats@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetVolumePropertyValues@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetVolumeStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?IsPowerRequiredForIo@CSidebandDevice@@AEAA_NK@Z
 *     ?SetMute@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetSidebandClaimed@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetSidetone@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetSiop@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetVolume@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamClose@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamOpen@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamStart@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamSuspend@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     DeviceRequestPowerUp
 *     IsDevicePoweredUp
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall CSidebandDevice::SidebandApi(CSidebandDevice *this, struct _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  char v5; // di
  char v6; // dl
  char v7; // r8
  CSidebandDevice *v8; // rcx
  int v9; // ebx
  char v10; // dl
  struct _KSDEVICE *v11; // rcx
  __int64 v12; // rbx
  char v13; // dl
  unsigned int LowPart; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  char v19; // dl
  int SupportedFormats; // eax
  char v21; // dl
  char v22; // dl
  char v23; // dl
  char v24; // dl
  char v25; // dl
  char v26; // dl
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  char v31; // dl
  char v32; // dl
  char v33; // dl
  char v34; // dl
  char v35; // dl
  char v36; // dl
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  char v41; // dl
  char v42; // dl
  char v43; // dl
  char v44; // dl
  char v45; // dl
  char v46; // dl
  unsigned int v47; // eax
  unsigned int v48; // eax
  unsigned int v49; // eax
  char v50; // dl
  char v51; // dl
  char v52; // dl
  char v53; // dl
  char v54; // dl
  char v55; // dl
  __int64 RemlockSize; // [rsp+20h] [rbp-58h]
  __int64 RemlockSizea; // [rsp+20h] [rbp-58h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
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
      RemlockSize,
      9u,
      0xA9u,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  v9 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(*((_QWORD *)this + 5) + 8LL), 0LL, File, 1u, 0x20u);
  if ( v9 >= 0 )
  {
    if ( CSidebandDevice::IsPowerRequiredForIo(v8, CurrentStackLocation->Parameters.Read.ByteOffset.LowPart)
      && !IsDevicePoweredUp(*((_QWORD *)this + 4)) )
    {
      v9 = DeviceRequestPowerUp(v11);
      if ( v9 < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || (v21 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v21 = 0;
        }
        if ( v21 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qd(
            WPP_GLOBAL_Control->Logger,
            v21,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            RemlockSizea,
            9u,
            0xACu,
            (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
        }
        a2->IoStatus.Status = STATUS_DEVICE_NOT_READY;
        goto LABEL_20;
      }
      v12 = *(_QWORD *)(*((_QWORD *)this + 4) + 16LL);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v13 = 0;
      }
      if ( v13 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v13,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          RemlockSizea,
          9u,
          0xABu,
          (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
      }
      KeWaitForSingleObject((PVOID)(v12 + 560), Executive, 0, 0, 0LL);
    }
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    if ( LowPart > 0x220037 )
    {
      if ( LowPart <= 0x22004F )
      {
        if ( LowPart == 2228303 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || (v46 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v46 = 0;
          }
          if ( v46 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v46,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              RemlockSizea,
              9u,
              0xBEu,
              (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
          }
          SupportedFormats = CSidebandDevice::GetSupportedFormats(this, a2);
          goto LABEL_247;
        }
        v37 = LowPart - 2228283;
        if ( !v37 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || (v45 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v45 = 0;
          }
          if ( v45 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v45,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              RemlockSizea,
              9u,
              0xB9u,
              (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
          }
          SupportedFormats = CSidebandDevice::StreamOpen(this, a2);
          goto LABEL_247;
        }
        v38 = v37 - 4;
        if ( !v38 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || (v44 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v44 = 0;
          }
          if ( v44 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v44,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              RemlockSizea,
              9u,
              0xBAu,
              (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
          }
          SupportedFormats = CSidebandDevice::StreamClose(this, a2);
          goto LABEL_247;
        }
        v39 = v38 - 4;
        if ( !v39 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || (v43 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v43 = 0;
          }
          if ( v43 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v43,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              RemlockSizea,
              9u,
              0xBBu,
              (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
          }
          SupportedFormats = CSidebandDevice::StreamStart(this, a2);
          goto LABEL_247;
        }
        v40 = v39 - 4;
        if ( !v40 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || (v42 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v42 = 0;
          }
          if ( v42 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v42,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              RemlockSizea,
              9u,
              0xBCu,
              (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
          }
          SupportedFormats = CSidebandDevice::StreamSuspend(this, a2);
          goto LABEL_247;
        }
        if ( v40 == 4 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || (v41 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v41 = 0;
          }
          if ( v41 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v41,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              RemlockSizea,
              9u,
              0xBDu,
              (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
          }
          SupportedFormats = CSidebandDevice::GetStreamStatusUpdate(this, a2);
          goto LABEL_247;
        }
        goto LABEL_209;
      }
      v47 = LowPart - 2228307;
      if ( !v47 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || (v54 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v54 = 0;
        }
        if ( v54 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v54,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            RemlockSizea,
            9u,
            0xBFu,
            (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
        }
        SupportedFormats = CSidebandDevice::GetSiop(this, a2);
        goto LABEL_247;
      }
      v48 = v47 - 12;
      if ( !v48 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || (v53 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v53 = 0;
        }
        if ( v53 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v53,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            RemlockSizea,
            9u,
            0xC0u,
            (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
        }
        SupportedFormats = CSidebandDevice::SetSiop(this, a2);
        goto LABEL_247;
      }
      v49 = v48 - 4;
      if ( !v49 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || (v52 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v52 = 0;
        }
        if ( v52 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v52,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            RemlockSizea,
            9u,
            0xC1u,
            (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
        }
        SupportedFormats = CSidebandDevice::SetSidebandClaimed(this, a2);
        goto LABEL_247;
      }
      if ( v49 != 4 )
      {
        goto LABEL_209;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || (v51 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v51 = 0;
      }
      if ( v51 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v51,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          RemlockSizea,
          9u,
          0xC2u,
          (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
      }
    }
    else
    {
      if ( LowPart == 2228279 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || (v36 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v36 = 0;
        }
        if ( v36 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v36,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            RemlockSizea,
            9u,
            0xB8u,
            (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
        }
        SupportedFormats = CSidebandDevice::SetSidetone(this, a2);
        goto LABEL_247;
      }
      if ( LowPart > 0x22001F )
      {
        v27 = LowPart - 2228259;
        if ( !v27 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v35 = 0;
          }
          if ( v35 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v35,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              RemlockSizea,
              9u,
              0xB3u,
              (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
          }
          SupportedFormats = CSidebandDevice::GetMutePropertyValues(this, a2);
          goto LABEL_247;
        }
        v28 = v27 - 4;
        if ( !v28 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v34 = 0;
          }
          if ( v34 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v34,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              RemlockSizea,
              9u,
              0xB4u,
              (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
          }
          SupportedFormats = CSidebandDevice::SetMute(this, a2);
          goto LABEL_247;
        }
        v29 = v28 - 4;
        if ( !v29 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v33 = 0;
          }
          if ( v33 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v33,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              RemlockSizea,
              9u,
              0xB5u,
              (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
          }
          SupportedFormats = CSidebandDevice::GetMuteStatusUpdate(this, a2);
          goto LABEL_247;
        }
        v30 = v29 - 4;
        if ( !v30 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v32 = 0;
          }
          if ( v32 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v32,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              RemlockSizea,
              9u,
              0xB6u,
              (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
          }
          SupportedFormats = CSidebandDevice::GetSidetoneVolumePropertyValues(this, a2);
          goto LABEL_247;
        }
        if ( v30 == 4 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v31 = 0;
          }
          if ( v31 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v31,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              RemlockSizea,
              9u,
              0xB7u,
              (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
          }
          SupportedFormats = CSidebandDevice::GetSidetoneStatusUpdate(this, a2);
          goto LABEL_247;
        }
        goto LABEL_209;
      }
      if ( LowPart == 2228255 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v26 = 0;
        }
        if ( v26 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v26,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            RemlockSizea,
            9u,
            0xB2u,
            (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
        }
        SupportedFormats = CSidebandDevice::GetVolumeStatusUpdate(this, a2);
        goto LABEL_247;
      }
      v15 = LowPart - 2228231;
      if ( !v15 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v25 = 0;
        }
        if ( v25 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v25,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            RemlockSizea,
            9u,
            0xADu,
            (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
        }
        SupportedFormats = CSidebandDevice::GetDeviceDescriptor(this, a2);
        goto LABEL_247;
      }
      v16 = v15 - 4;
      if ( !v16 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v24 = 0;
        }
        if ( v24 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v24,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            RemlockSizea,
            9u,
            0xAEu,
            (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
        }
        SupportedFormats = CSidebandDevice::GetErrorStatusUpdate(this, a2);
        goto LABEL_247;
      }
      v17 = v16 - 4;
      if ( v17 )
      {
        v18 = v17 - 8;
        if ( !v18 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v22 = 0;
          }
          if ( v22 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v22,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              RemlockSizea,
              9u,
              0xB0u,
              (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
          }
          SupportedFormats = CSidebandDevice::GetVolumePropertyValues(this, a2);
          goto LABEL_247;
        }
        if ( v18 == 4 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v19 = 0;
          }
          if ( v19 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v19,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              RemlockSizea,
              9u,
              0xB1u,
              (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
          }
          SupportedFormats = CSidebandDevice::SetVolume(this, a2);
          goto LABEL_247;
        }
LABEL_209:
        v9 = -1073741437;
        a2->IoStatus.Information = 0LL;
        a2->IoStatus.Status = STATUS_DRIVER_INTERNAL_ERROR;
        IofCompleteRequest(a2, 0);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || (v50 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v50 = 0;
        }
        if ( v50 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v50,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            RemlockSizea,
            9u,
            0xC3u,
            (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
        }
        goto LABEL_248;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v23 = 0;
      }
      if ( v23 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v23,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          RemlockSizea,
          9u,
          0xAFu,
          (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
      }
    }
    SupportedFormats = CSidebandDevice::GetEndpointDescriptor(this, a2);
LABEL_247:
    v9 = SupportedFormats;
LABEL_248:
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(*((_QWORD *)this + 5) + 8LL), 0LL, 0x20u);
    goto LABEL_249;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v10 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v10 = 0;
  }
  if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v10,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      RemlockSizea,
      9u,
      0xAAu,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  a2->IoStatus.Status = v9;
LABEL_20:
  a2->IoStatus.Information = 0LL;
  IofCompleteRequest(a2, 0);
LABEL_249:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v55 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v55 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v5 = 0;
  }
  if ( v55 || v5 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v55,
      v5,
      WPP_GLOBAL_Control->AutoLogContext,
      RemlockSizea,
      9u,
      0xC4u,
      (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
  }
  return (unsigned int)v9;
}
