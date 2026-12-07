/*
 * XREFs of ?StreamSuspend@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     ?GetPinFromPinsInUseList@CSidebandDevice@@AEAAJKPEAPEAU_KSPIN@@@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     _lambda_54b590da5451504ad188b607302821f2_::operator()
 *     _scope_exit__lambda_54b590da5451504ad188b607302821f2____::_2_::scope_exit::_scope_exit
 *     PinSetDeviceState
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall CSidebandDevice::StreamSuspend(CSidebandDevice *this, struct _IRP *a2)
{
  __int64 v2; // rax
  struct _IRP *v3; // r9
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 v6; // rdi
  CSidebandDevice *v7; // rcx
  char v8; // bl
  char v9; // dl
  char v10; // r8
  bool v11; // zf
  unsigned int v12; // edi
  unsigned int NamedPipeType; // esi
  char v14; // dl
  int PinFromEpIndex; // eax
  struct _KSPIN *v17; // rdi
  PKSFILTER ParentFilter; // rsi
  char v19; // dl
  char v20; // dl
  unsigned int v21; // ebx
  __int64 v22; // [rsp+20h] [rbp-49h]
  __int64 v23; // [rsp+28h] [rbp-41h]
  struct _KSPIN_DESCRIPTOR_EX *v24; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v25[2]; // [rsp+60h] [rbp-9h] BYREF
  char v26; // [rsp+70h] [rbp+7h]
  int v27; // [rsp+D0h] [rbp+67h] BYREF
  struct _IRP *v28; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned int v29; // [rsp+E0h] [rbp+77h] BYREF
  PKSPIN Pin; // [rsp+E8h] [rbp+7Fh] BYREF

  v28 = a2;
  v2 = *((_QWORD *)this + 4);
  v29 = -1;
  v3 = a2;
  v27 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = *(_QWORD *)(v2 + 16);
  v24 = 0LL;
  Pin = 0LL;
  v7 = (CSidebandDevice *)WPP_GLOBAL_Control;
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      v22,
      9u,
      0x58u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    v3 = v28;
  }
  v3->IoStatus.Information = 0LL;
  v11 = CurrentStackLocation->Parameters.Create.Options == 4;
  v25[0] = &v28;
  v25[1] = &v27;
  v26 = 1;
  if ( !v11 )
  {
    v12 = -1073741306;
    v27 = -1073741306;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    if ( !v8 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_53;
    }
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v8,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v22,
      v23,
      0x5Au,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    goto LABEL_27;
  }
  NamedPipeType = CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
  if ( !(unsigned int)CSidebandDevice::IsValidEndpointIndex(
                        v7,
                        (struct _KSFILTER_DESCRIPTOR *)(v6 + 128),
                        NamedPipeType) )
  {
    v12 = -1073741811;
    v27 = -1073741811;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    if ( !v8 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_53;
    }
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v8,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v22,
      v23,
      0x5Bu,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
LABEL_27:
    v12 = v27;
LABEL_53:
    scope_exit__lambda_54b590da5451504ad188b607302821f2____::_2_::scope_exit::_scope_exit((__int64)v25);
    return v12;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v14 = 0;
  }
  if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v14,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v22,
      9u,
      0x5Cu,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, NamedPipeType, &v29, &v24);
  v27 = PinFromEpIndex;
  if ( PinFromEpIndex < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    if ( !v8 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_52;
    }
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v8,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v22,
      9u,
      0x5Du,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
LABEL_51:
    PinFromEpIndex = v27;
LABEL_52:
    v12 = PinFromEpIndex;
    goto LABEL_53;
  }
  PinFromEpIndex = CSidebandDevice::GetPinFromPinsInUseList(this, v29, &Pin);
  v27 = PinFromEpIndex;
  if ( PinFromEpIndex < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    if ( !v8 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_52;
    }
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v8,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v22,
      9u,
      0x5Eu,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    goto LABEL_51;
  }
  v17 = Pin;
  ParentFilter = KsPinGetParentFilter(Pin);
  KsAcquireControl(ParentFilter);
  v27 = PinSetDeviceState(v17, 2u, 3u);
  if ( v27 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || (v19 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v19 = 0;
    }
    if ( v19 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v19,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v22,
        9u,
        0x5Fu,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
  }
  v27 = PinSetDeviceState(v17, 1u, 2u);
  if ( v27 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v20 = 0;
    }
    if ( v20 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v20,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v22,
        9u,
        0x60u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
  }
  v27 = PinSetDeviceState(v17, 0, 1u);
  if ( v27 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v22,
        9u,
        0x61u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
  }
  KsReleaseControl(ParentFilter);
  v21 = v27;
  lambda_54b590da5451504ad188b607302821f2_::operator()((__int64)v25);
  return v21;
}
