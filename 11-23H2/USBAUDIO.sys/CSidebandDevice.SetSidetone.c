/*
 * XREFs of ?SetSidetone@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetBridgePinForDataPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     ?GetSidetoneNodes@CSidebandDevice@@SAJKPEAU_KSFILTER_DESCRIPTOR@@PEAK1@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     PropertySetBooleanSideband
 *     PropertySetDbLevelSideband
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall CSidebandDevice::SetSidetone(CSidebandDevice *this, PIRP Irp)
{
  struct _KSFILTER_DESCRIPTOR *v4; // rsi
  CSidebandDevice *v5; // rcx
  char v6; // di
  char v7; // dl
  char v8; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS PinFromEpIndex; // ebx
  char v11; // dl
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // r14
  char v13; // dl
  char v14; // dl
  ULONG *p_MaximumInstances; // r15
  char v16; // dl
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  char v18; // dl
  char v19; // r8
  USHORT v20; // ax
  char v21; // dl
  __int64 v23; // [rsp+20h] [rbp-48h]
  __int64 v24; // [rsp+28h] [rbp-40h]
  unsigned int v25; // [rsp+50h] [rbp-18h] BYREF
  struct _KSPIN_DESCRIPTOR_EX *v26; // [rsp+58h] [rbp-10h] BYREF
  unsigned int v27; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v28; // [rsp+B8h] [rbp+50h] BYREF
  unsigned int v29; // [rsp+C0h] [rbp+58h] BYREF
  unsigned int v30; // [rsp+C8h] [rbp+60h] BYREF

  v28 = -1;
  v29 = -1;
  v30 = -1;
  v25 = -1;
  v4 = (struct _KSFILTER_DESCRIPTOR *)(*(_QWORD *)(*((_QWORD *)this + 4) + 16LL) + 128LL);
  v26 = 0LL;
  v27 = 0;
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
      v23,
      9u,
      0x3Eu,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Irp->IoStatus.Information = 0LL;
  if ( CurrentStackLocation->Parameters.Create.Options != 20 )
  {
    PinFromEpIndex = STATUS_INVALID_BUFFER_SIZE;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v11 = 0;
    }
    if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v11,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v23,
        v24,
        0x3Fu,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    goto LABEL_82;
  }
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( !(unsigned int)CSidebandDevice::IsValidEndpointIndex(v5, v4, Parameters->NamedPipeType) )
  {
    PinFromEpIndex = STATUS_INVALID_PARAMETER;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v13 = 0;
    }
    if ( v13 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v13,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v23,
        v24,
        0x40u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    goto LABEL_82;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v14 = 0;
  }
  if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    p_MaximumInstances = &Parameters->MaximumInstances;
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v14,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v23,
      v24,
      0x41u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  else
  {
    p_MaximumInstances = &Parameters->MaximumInstances;
  }
  PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, Parameters->NamedPipeType, &v28, &v26);
  if ( PinFromEpIndex < 0 )
  {
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v16,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v23,
        9u,
        0x42u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    goto LABEL_82;
  }
  PinFromEpIndex = CSidebandDevice::GetBridgePinForDataPin(v4, v28, &v29);
  if ( PinFromEpIndex < 0 )
  {
    v17 = WPP_GLOBAL_Control;
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v18 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_82;
    }
    v20 = 67;
    goto LABEL_53;
  }
  PinFromEpIndex = CSidebandDevice::GetSidetoneNodes(v29, v4, &v30, &v25);
  if ( PinFromEpIndex < 0 )
  {
    v17 = WPP_GLOBAL_Control;
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v18 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_82;
    }
    v20 = 68;
LABEL_53:
    WPP_RECORDER_AND_TRACE_SF_d(
      v17->Logger,
      v18,
      v19,
      v17->AutoLogContext,
      v23,
      9u,
      v20,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    goto LABEL_82;
  }
  if ( v30 == -1
    || (PinFromEpIndex = PropertySetDbLevelSideband(
                           *((_QWORD *)this + 4),
                           (__int64)v4->NodeDescriptors + v4->NodeDescriptorSize * v30,
                           &v27,
                           0,
                           v23,
                           p_MaximumInstances),
        PinFromEpIndex >= 0) )
  {
    if ( v25 == -1
      || (PinFromEpIndex = PropertySetBooleanSideband(
                             *((_QWORD *)this + 4),
                             (__int64)v4->NodeDescriptors + v4->NodeDescriptorSize * v25,
                             &v27,
                             0,
                             v23,
                             &Parameters->InboundQuota),
          PinFromEpIndex >= 0) )
    {
      Irp->IoStatus.Information = v27;
      goto LABEL_82;
    }
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v18 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = 70;
      goto LABEL_53;
    }
  }
  else
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v18 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = 69;
      goto LABEL_53;
    }
  }
LABEL_82:
  Irp->IoStatus.Status = PinFromEpIndex;
  IofCompleteRequest(Irp, 0);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v21 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v6 = 0;
  }
  if ( v21 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v21,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      v23,
      9u,
      0x47u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  return (unsigned int)PinFromEpIndex;
}
