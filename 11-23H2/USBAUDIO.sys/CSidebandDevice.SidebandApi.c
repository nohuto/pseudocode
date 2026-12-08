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
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  char v24; // dl
  char v25; // r8
  USHORT v26; // ax
  char v27; // dl
  char v28; // dl
  char v29; // dl
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  char v34; // dl
  char v35; // dl
  char v36; // dl
  char v37; // dl
  char v38; // dl
  char v39; // dl
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // eax
  char v44; // dl
  char v45; // dl
  char v46; // dl
  char v47; // dl
  char v48; // dl
  char v49; // dl
  unsigned int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // eax
  char v53; // dl
  char v54; // dl
  char v55; // dl
  char v56; // dl
  char v57; // dl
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
      0xA6u,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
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
            0xA9u,
            (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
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
          0xA8u,
          (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
      }
      KeWaitForSingleObject((PVOID)(v12 + 552), Executive, 0, 0, 0LL);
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
            || (v49 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v49 = 0;
          }
          if ( v49 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v49,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              RemlockSizea,
              9u,
              0xBBu,
              (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
          }
          SupportedFormats = CSidebandDevice::GetSupportedFormats(this, a2);
          goto LABEL_248;
        }
        v40 = LowPart - 2228283;
        if ( !v40 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || (v48 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v48 = 0;
          }
          if ( v48 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v48,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              RemlockSizea,
              9u,
              0xB6u,
              (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
          }
          SupportedFormats = CSidebandDevice::StreamOpen(this, a2);
          goto LABEL_248;
        }
        v41 = v40 - 4;
        if ( !v41 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || (v47 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v47 = 0;
          }
          if ( v47 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v47,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              RemlockSizea,
              9u,
              0xB7u,
              (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
          }
          SupportedFormats = CSidebandDevice::StreamClose(this, a2);
          goto LABEL_248;
        }
        v42 = v41 - 4;
        if ( !v42 )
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
              0xB8u,
              (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
          }
          SupportedFormats = CSidebandDevice::StreamStart(this, a2);
          goto LABEL_248;
        }
        v43 = v42 - 4;
        if ( !v43 )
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
              (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
          }
          SupportedFormats = CSidebandDevice::StreamSuspend(this, a2);
          goto LABEL_248;
        }
        if ( v43 == 4 )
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
              (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
          }
          SupportedFormats = CSidebandDevice::GetStreamStatusUpdate(this, a2);
          goto LABEL_248;
        }
        goto LABEL_210;
      }
      v50 = LowPart - 2228307;
      if ( !v50 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || (v56 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v56 = 0;
        }
        if ( v56 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v56,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            RemlockSizea,
            9u,
            0xBCu,
            (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
        }
        SupportedFormats = CSidebandDevice::GetSiop(this, a2);
        goto LABEL_248;
      }
      v51 = v50 - 12;
      if ( !v51 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || (v55 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v55 = 0;
        }
        if ( v55 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v55,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            RemlockSizea,
            9u,
            0xBDu,
            (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
        }
        SupportedFormats = CSidebandDevice::SetSiop(this, a2);
        goto LABEL_248;
      }
      v52 = v51 - 4;
      if ( !v52 )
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
            0xBEu,
            (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
        }
        SupportedFormats = CSidebandDevice::SetSidebandClaimed(this, a2);
        goto LABEL_248;
      }
      if ( v52 != 4 )
      {
        goto LABEL_210;
      }
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v24 = 0;
      }
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v24 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = 191;
        goto LABEL_72;
      }
    }
    else
    {
      if ( LowPart == 2228279 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v39 = 0;
        }
        if ( v39 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v39,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            RemlockSizea,
            9u,
            0xB5u,
            (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
        }
        SupportedFormats = CSidebandDevice::SetSidetone(this, a2);
        goto LABEL_248;
      }
      if ( LowPart > 0x22001F )
      {
        v30 = LowPart - 2228259;
        if ( !v30 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || (v38 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v38 = 0;
          }
          if ( v38 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v38,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              RemlockSizea,
              9u,
              0xB0u,
              (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
          }
          SupportedFormats = CSidebandDevice::GetMutePropertyValues(this, a2);
          goto LABEL_248;
        }
        v31 = v30 - 4;
        if ( !v31 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v37 = 0;
          }
          if ( v37 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v37,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              RemlockSizea,
              9u,
              0xB1u,
              (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
          }
          SupportedFormats = CSidebandDevice::SetMute(this, a2);
          goto LABEL_248;
        }
        v32 = v31 - 4;
        if ( !v32 )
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
              0xB2u,
              (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
          }
          SupportedFormats = CSidebandDevice::GetMuteStatusUpdate(this, a2);
          goto LABEL_248;
        }
        v33 = v32 - 4;
        if ( !v33 )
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
              (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
          }
          SupportedFormats = CSidebandDevice::GetSidetoneVolumePropertyValues(this, a2);
          goto LABEL_248;
        }
        if ( v33 == 4 )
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
              (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
          }
          SupportedFormats = CSidebandDevice::GetSidetoneStatusUpdate(this, a2);
          goto LABEL_248;
        }
        goto LABEL_210;
      }
      if ( LowPart == 2228255 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v29 = 0;
        }
        if ( v29 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v29,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            RemlockSizea,
            9u,
            0xAFu,
            (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
        }
        SupportedFormats = CSidebandDevice::GetVolumeStatusUpdate(this, a2);
        goto LABEL_248;
      }
      v15 = LowPart - 2228231;
      if ( !v15 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v28 = 0;
        }
        if ( v28 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v28,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            RemlockSizea,
            9u,
            0xAAu,
            (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
        }
        SupportedFormats = CSidebandDevice::GetDeviceDescriptor(this, a2);
        goto LABEL_248;
      }
      v16 = v15 - 4;
      if ( !v16 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v27 = 0;
        }
        if ( v27 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v27,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            RemlockSizea,
            9u,
            0xABu,
            (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
        }
        SupportedFormats = CSidebandDevice::GetErrorStatusUpdate(this, a2);
        goto LABEL_248;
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
              0xADu,
              (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
          }
          SupportedFormats = CSidebandDevice::GetVolumePropertyValues(this, a2);
          goto LABEL_248;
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
              0xAEu,
              (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
          }
          SupportedFormats = CSidebandDevice::SetVolume(this, a2);
          goto LABEL_248;
        }
LABEL_210:
        v9 = -1073741437;
        a2->IoStatus.Information = 0LL;
        a2->IoStatus.Status = STATUS_DRIVER_INTERNAL_ERROR;
        IofCompleteRequest(a2, 0);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || (v53 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v53 = 0;
        }
        if ( v53 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v53,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            RemlockSizea,
            9u,
            0xC0u,
            (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
        }
        goto LABEL_249;
      }
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v24 = 0;
      }
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v24 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = 172;
LABEL_72:
        WPP_RECORDER_AND_TRACE_SF_(
          v23->Logger,
          v24,
          v25,
          v23->AutoLogContext,
          RemlockSizea,
          9u,
          v26,
          (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
      }
    }
    SupportedFormats = CSidebandDevice::GetEndpointDescriptor(this, a2);
LABEL_248:
    v9 = SupportedFormats;
LABEL_249:
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(*((_QWORD *)this + 5) + 8LL), 0LL, 0x20u);
    goto LABEL_250;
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
      0xA7u,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
  a2->IoStatus.Status = v9;
LABEL_20:
  a2->IoStatus.Information = 0LL;
  IofCompleteRequest(a2, 0);
LABEL_250:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v57 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v57 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v5 = 0;
  }
  if ( v57 || v5 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v57,
      v5,
      WPP_GLOBAL_Control->AutoLogContext,
      RemlockSizea,
      9u,
      0xC1u,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
  return (unsigned int)v9;
}
