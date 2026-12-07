/*
 * XREFs of ?SetMute@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetBridgePinForDataPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 *     ?GetNodeOfType@CSidebandDevice@@SAJKKPEAU_KSFILTER_DESCRIPTOR@@PEBU_GUID@@PEAK@Z
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     PropertySetBooleanSideband
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

__int64 __fastcall CSidebandDevice::SetMute(CSidebandDevice *this, struct _IRP *a2)
{
  struct _KSFILTER_DESCRIPTOR *v4; // rsi
  CSidebandDevice *v5; // rcx
  char v6; // di
  char v7; // dl
  char v8; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int PinFromEpIndex; // ebx
  char v11; // dl
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // r15
  char v13; // dl
  char v14; // dl
  char v15; // dl
  char v16; // r8
  PVOID AutoLogContext; // r9
  __int64 Logger; // rcx
  unsigned int v19; // r14d
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  char v21; // dl
  unsigned int v22; // ebx
  PIRP v23; // rcx
  char v24; // dl
  unsigned int *v26; // [rsp+20h] [rbp-58h]
  __int64 v27; // [rsp+28h] [rbp-50h]
  USHORT v28; // [rsp+30h] [rbp-48h]
  unsigned int v29; // [rsp+60h] [rbp-18h] BYREF
  struct _KSPIN_DESCRIPTOR_EX *v30; // [rsp+68h] [rbp-10h] BYREF
  unsigned int v31; // [rsp+C0h] [rbp+48h] BYREF
  PIRP Irp; // [rsp+C8h] [rbp+50h]
  unsigned int v33; // [rsp+D0h] [rbp+58h] BYREF
  unsigned int v34; // [rsp+D8h] [rbp+60h] BYREF

  Irp = a2;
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
      (__int64)v26,
      9u,
      0x2Du,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Information = 0LL;
  if ( CurrentStackLocation->Parameters.Create.Options != 16 )
  {
    PinFromEpIndex = -1073741306;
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
        (__int64)v26,
        v27,
        0x2Eu,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    goto LABEL_78;
  }
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( !(unsigned int)CSidebandDevice::IsValidEndpointIndex(v5, v4, Parameters->NamedPipeType) )
  {
    PinFromEpIndex = -1073741811;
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
        (__int64)v26,
        v27,
        0x2Fu,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    goto LABEL_78;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v14 = 0;
  }
  if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v14,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v26,
      v27,
      0x30u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, Parameters->NamedPipeType, &v31, &v30);
  if ( PinFromEpIndex < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v15 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v15 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_78;
    }
    AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
    Logger = WPP_GLOBAL_Control->Logger;
    v28 = 49;
    goto LABEL_42;
  }
  v19 = v31;
  PinFromEpIndex = CSidebandDevice::GetBridgePinForDataPin(v4, v31, &v33);
  if ( PinFromEpIndex < 0 )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v15 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v15 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_78;
    }
    v28 = 50;
    goto LABEL_51;
  }
  PinFromEpIndex = CSidebandDevice::GetNodeOfType(v33, v19, v4, &GUID_02b223c0_c557_11d0_8a2b_00a0c9255ac1, &v34);
  if ( PinFromEpIndex < 0 )
  {
    v20 = WPP_GLOBAL_Control;
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v15 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_78;
    }
    v28 = 51;
    goto LABEL_51;
  }
  v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v22 = v34;
  if ( v21 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_ddd(
      WPP_GLOBAL_Control->Logger,
      v21,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v26,
      9u,
      0x34u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  PinFromEpIndex = PropertySetBooleanSideband(
                     *((_QWORD *)this + 4),
                     (__int64)v4->NodeDescriptors + v4->NodeDescriptorSize * v22,
                     &v29,
                     Parameters->CompletionMode,
                     (int)v26,
                     &Parameters->MaximumInstances);
  if ( PinFromEpIndex < 0 )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v15 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v15 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_78;
    }
    v28 = 53;
LABEL_51:
    AutoLogContext = v20->AutoLogContext;
    Logger = v20->Logger;
LABEL_42:
    WPP_RECORDER_AND_TRACE_SF_d(
      Logger,
      v15,
      v16,
      AutoLogContext,
      (__int64)v26,
      9u,
      v28,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
LABEL_78:
    v23 = Irp;
    goto LABEL_79;
  }
  v23 = Irp;
  Irp->IoStatus.Information = v29;
LABEL_79:
  v23->IoStatus.Status = PinFromEpIndex;
  IofCompleteRequest(v23, 0);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v24 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v6 = 0;
  }
  if ( v24 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v24,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v26,
      9u,
      0x36u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  return (unsigned int)PinFromEpIndex;
}
