/*
 * XREFs of ?GetVolumeImmediate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?GetVolumeStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetBridgePinForDataPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 *     ?GetNodeOfType@CSidebandDevice@@SAJKKPEAU_KSFILTER_DESCRIPTOR@@PEBU_GUID@@PEAK@Z
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     memmove
 *     PropertyGetDbLevelSideband
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

__int64 __fastcall CSidebandDevice::GetVolumeImmediate(CSidebandDevice *this, struct _IRP *a2)
{
  struct _KSFILTER_DESCRIPTOR *v4; // r14
  CSidebandDevice *v5; // rcx
  char v6; // di
  char v7; // dl
  char v8; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  int PinFromEpIndex; // ebx
  unsigned int *p_NamedPipeType; // r12
  char v12; // dl
  char v13; // dl
  unsigned int v14; // esi
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // dl
  char v17; // r8
  USHORT v18; // ax
  char v19; // dl
  unsigned int v20; // ebx
  __int64 v21; // rsi
  struct _IRP *v22; // r14
  _DWORD *UserBuffer; // rbx
  __int64 v24; // rcx
  char v25; // dl
  char v26; // dl
  unsigned int *v28; // [rsp+20h] [rbp-58h]
  unsigned int v29; // [rsp+60h] [rbp-18h] BYREF
  struct _KSPIN_DESCRIPTOR_EX *v30; // [rsp+68h] [rbp-10h] BYREF
  unsigned int v31; // [rsp+C0h] [rbp+48h] BYREF
  struct _IRP *v32; // [rsp+C8h] [rbp+50h]
  unsigned int v33; // [rsp+D0h] [rbp+58h] BYREF
  unsigned int v34; // [rsp+D8h] [rbp+60h] BYREF

  v32 = a2;
  v31 = -1;
  v33 = -1;
  v34 = -1;
  v4 = (struct _KSFILTER_DESCRIPTOR *)(*(_QWORD *)(*((_QWORD *)this + 4) + 16LL) + 128LL);
  v30 = 0LL;
  v29 = 0;
  v5 = (CSidebandDevice *)WPP_GLOBAL_Control;
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v28,
      9u,
      0x6Fu,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Information = 0LL;
  if ( CurrentStackLocation->Parameters.Create.Options != 16 )
  {
    PinFromEpIndex = -1073741306;
    goto LABEL_72;
  }
  p_NamedPipeType = &CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
  if ( !(unsigned int)CSidebandDevice::IsValidEndpointIndex(v5, v4, *p_NamedPipeType) )
  {
    PinFromEpIndex = -1073741811;
    goto LABEL_72;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v12 = 0;
  }
  if ( v12 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v12,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v28,
      9u,
      0x70u,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
  PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, *p_NamedPipeType, &v31, &v30);
  if ( PinFromEpIndex < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v13 = 0;
    }
    if ( v13 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v13,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v28,
        9u,
        0x71u,
        (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
    }
    goto LABEL_72;
  }
  v14 = v31;
  PinFromEpIndex = CSidebandDevice::GetBridgePinForDataPin(v4, v31, &v33);
  if ( PinFromEpIndex >= 0 )
  {
    PinFromEpIndex = CSidebandDevice::GetNodeOfType(v33, v14, v4, &GUID_3a5acc00_c557_11d0_8a2b_00a0c9255ac1, &v34);
    if ( PinFromEpIndex >= 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v19 = 0;
      }
      v20 = v34;
      if ( v19 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_ddd(
          WPP_GLOBAL_Control->Logger,
          v19,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v28,
          9u,
          0x74u,
          (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
      }
      v21 = (__int64)v4->NodeDescriptors + v4->NodeDescriptorSize * v20;
      if ( CurrentStackLocation->Parameters.Read.Length != 16 )
      {
        PinFromEpIndex = -1073741306;
        goto LABEL_72;
      }
      v22 = v32;
      UserBuffer = v32->UserBuffer;
      memmove(UserBuffer, p_NamedPipeType, 0x10uLL);
      PinFromEpIndex = PropertyGetDbLevelSideband(v24, v21, &v29, p_NamedPipeType[2], UserBuffer + 3);
      if ( PinFromEpIndex >= 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v25 = 0;
        }
        if ( v25 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v25,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v28,
            9u,
            0x76u,
            (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
        }
        v22->IoStatus.Information = v29;
      }
      else
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v16 = 0;
        }
        v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v18 = 117;
          goto LABEL_38;
        }
      }
    }
    else
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v16 = 0;
      }
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v18 = 115;
        goto LABEL_38;
      }
    }
  }
  else
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v16 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = 114;
LABEL_38:
      WPP_RECORDER_AND_TRACE_SF_d(
        v15->Logger,
        v16,
        v17,
        v15->AutoLogContext,
        (__int64)v28,
        9u,
        v18,
        (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
    }
  }
LABEL_72:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v26 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v6 = 0;
  }
  if ( v26 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v26,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v28,
      9u,
      0x77u,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
  return (unsigned int)PinFromEpIndex;
}
