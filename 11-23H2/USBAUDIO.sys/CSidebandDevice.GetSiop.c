/*
 * XREFs of ?GetSiop@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     ?GetPinFromPinsInUseList@CSidebandDevice@@AEAAJKPEAPEAU_KSPIN@@@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     _guard_dispatch_icall_nop
 *     _lambda_fc1b195165d1d50f985f4c2976c13440_::_lambda_fc1b195165d1d50f985f4c2976c13440_
 *     _scope_exit__lambda_9623573e77ecd9e21901cd71a385e3bc____::_2_::scope_exit::_scope_exit
 *     scope_exit__lambda_fc1b195165d1d50f985f4c2976c13440___
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

__int64 __fastcall CSidebandDevice::GetSiop(CSidebandDevice *this, struct _IRP *a2)
{
  __int64 v2; // rax
  struct _IRP *v3; // r9
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 v6; // rdi
  char v7; // bl
  char v8; // dl
  char v9; // r8
  WPP_TRACE_CONTROL_BLOCK *v10; // r10
  __int64 v11; // r11
  unsigned int v12; // edi
  char v13; // r8
  PVOID AutoLogContext; // r9
  USHORT v15; // ax
  __int64 Logger; // rcx
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rsi
  __int64 v18; // rax
  CSidebandDevice *v19; // rcx
  char v20; // dl
  int PinFromEpIndex; // eax
  WPP_TRACE_CONTROL_BLOCK *v22; // r10
  char v23; // r8
  USHORT v24; // cx
  _QWORD *Context; // r8
  int v26; // eax
  ULONG_PTR v27; // rcx
  ULONG v28; // eax
  __int64 v29; // rax
  char v30; // dl
  __int64 v31; // rdx
  int v32; // edx
  unsigned int v33; // ebx
  __int64 v35; // [rsp+20h] [rbp-79h]
  __int64 v36; // [rsp+28h] [rbp-71h]
  struct _KSPIN *v37; // [rsp+60h] [rbp-39h] BYREF
  struct _KSPIN_DESCRIPTOR_EX *v38; // [rsp+68h] [rbp-31h] BYREF
  __int128 v39; // [rsp+70h] [rbp-29h] BYREF
  __int64 v40; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v41[96]; // [rsp+90h] [rbp-9h] BYREF
  int v42; // [rsp+100h] [rbp+67h] BYREF
  struct _IRP *v43; // [rsp+108h] [rbp+6Fh] BYREF
  ULONG Length; // [rsp+110h] [rbp+77h] BYREF
  unsigned int v45; // [rsp+118h] [rbp+7Fh] BYREF

  v43 = a2;
  v2 = *((_QWORD *)this + 4);
  v45 = -1;
  v3 = a2;
  v42 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = *(_QWORD *)(v2 + 16);
  v38 = 0LL;
  v37 = 0LL;
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      v35,
      9u,
      0x6Du,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    v3 = v43;
  }
  v3->IoStatus.Information = 0LL;
  v39 = *(_OWORD *)lambda_fc1b195165d1d50f985f4c2976c13440_::_lambda_fc1b195165d1d50f985f4c2976c13440_(
                     &v40,
                     (__int64)&v43,
                     (__int64)&v42);
  scope_exit__lambda_fc1b195165d1d50f985f4c2976c13440_((__int64)v41, &v39);
  if ( CurrentStackLocation->Parameters.Create.Options != 32 )
  {
    v12 = -1073741306;
    v42 = -1073741306;
    if ( WPP_GLOBAL_Control == v10
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != v11;
    if ( !v7 && *(_QWORD *)&WPP_RECORDER_INITIALIZED == v11 )
    {
      goto LABEL_95;
    }
    AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
    v15 = 111;
    Logger = WPP_GLOBAL_Control->Logger;
    goto LABEL_65;
  }
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  v18 = *(_QWORD *)&Parameters->CompletionMode - *(_QWORD *)&SIDEBANDAUDIO_PARAMS_SET_USBAUDIO.Data1;
  if ( !v18 )
  {
    v18 = *(_QWORD *)&Parameters->InboundQuota - *(_QWORD *)SIDEBANDAUDIO_PARAMS_SET_USBAUDIO.Data4;
  }
  if ( v18 )
  {
    v29 = *(_QWORD *)&Parameters->CompletionMode - SIDEBANDAUDIO_PARAMS_SET_USB_CONTROLLER;
    if ( !v29 )
    {
      v29 = *(_QWORD *)&Parameters->InboundQuota + 0x2D9F6AF8E8BCAC48LL;
    }
    if ( v29 )
    {
      v12 = -1073741637;
      v42 = -1073741637;
      if ( WPP_GLOBAL_Control == v10
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v7 = 0;
      }
      if ( !v7 && *(_QWORD *)&WPP_RECORDER_INITIALIZED == v11 )
      {
        goto LABEL_95;
      }
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v7,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != v11,
        WPP_GLOBAL_Control->AutoLogContext,
        v35,
        9u,
        0x77u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
      goto LABEL_94;
    }
    if ( WPP_GLOBAL_Control == v10
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v30 = 0;
    }
    if ( v30 || *(_QWORD *)&WPP_RECORDER_INITIALIZED != v11 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v30,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != v11,
        WPP_GLOBAL_Control->AutoLogContext,
        v35,
        9u,
        0x75u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    v31 = *((_QWORD *)this + 4);
    Length = CurrentStackLocation->Parameters.Read.Length;
    v32 = (*(__int64 (__fastcall **)(_QWORD, __int64, PVOID, ULONG *))(pExtBusDeviceDispatchTable + 96))(
            Parameters->DefaultTimeout.LowPart,
            v31,
            v43->UserBuffer,
            &Length);
    v42 = v32;
    if ( (int)(v32 + 0x80000000) >= 0 && v32 != -1073741789 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v7 = 0;
      }
      if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_ddd(
          WPP_GLOBAL_Control->Logger,
          v7,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v35,
          9u,
          0x76u,
          (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
      }
    }
    v27 = Length;
    goto LABEL_86;
  }
  v19 = (CSidebandDevice *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == v10
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v20 = 0;
  }
  if ( v20 || *(_QWORD *)&WPP_RECORDER_INITIALIZED != v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v20,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != v11,
      WPP_GLOBAL_Control->AutoLogContext,
      v35,
      9u,
      0x70u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  if ( !(unsigned int)CSidebandDevice::IsValidEndpointIndex(
                        v19,
                        (struct _KSFILTER_DESCRIPTOR *)(v6 + 128),
                        Parameters->NamedPipeType) )
  {
    v12 = -1073741811;
    v42 = -1073741811;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    if ( !v7 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_95;
    }
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v7,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v35,
      v36,
      0x71u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    goto LABEL_94;
  }
  PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, Parameters->NamedPipeType, &v45, &v38);
  v42 = PinFromEpIndex;
  if ( PinFromEpIndex >= 0 )
  {
    PinFromEpIndex = CSidebandDevice::GetPinFromPinsInUseList(this, v45, &v37);
    v42 = PinFromEpIndex;
    if ( PinFromEpIndex < 0 )
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v7 = 0;
      }
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v7 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_46;
      }
      v24 = 115;
      goto LABEL_45;
    }
    Context = v37->Context;
    Length = CurrentStackLocation->Parameters.Read.Length;
    v26 = (*(__int64 (__fastcall **)(_QWORD, struct _KSPIN *, PVOID, ULONG *))(*(_QWORD *)(Context[18] + 128LL) + 88LL))(
            Parameters->DefaultTimeout.LowPart,
            v37,
            v43->UserBuffer,
            &Length);
    v27 = Length;
    v42 = v26;
    v28 = CurrentStackLocation->Parameters.Read.Length;
    if ( !v28 )
    {
      v12 = -1073741789;
      v43->IoStatus.Information = Length;
      v42 = -1073741789;
      goto LABEL_95;
    }
    if ( v28 != Length )
    {
      v12 = -1073741811;
      v42 = -1073741811;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v7 = 0;
      }
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v7 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_95;
      }
      AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
      v15 = 116;
      Logger = WPP_GLOBAL_Control->Logger;
LABEL_65:
      WPP_RECORDER_AND_TRACE_SF_dd(
        Logger,
        v7,
        v13,
        AutoLogContext,
        v35,
        v36,
        v15,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
LABEL_94:
      v12 = v42;
      goto LABEL_95;
    }
LABEL_86:
    v43->IoStatus.Information = v27;
    v33 = v42;
    scope_exit__lambda_9623573e77ecd9e21901cd71a385e3bc____::_2_::scope_exit::_scope_exit((__int64)v41);
    return v33;
  }
  v22 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v7 = 0;
  }
  v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( !v7 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
  {
    goto LABEL_46;
  }
  v24 = 114;
LABEL_45:
  WPP_RECORDER_AND_TRACE_SF_d(
    v22->Logger,
    v7,
    v23,
    v22->AutoLogContext,
    v35,
    9u,
    v24,
    (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  PinFromEpIndex = v42;
LABEL_46:
  v12 = PinFromEpIndex;
LABEL_95:
  scope_exit__lambda_9623573e77ecd9e21901cd71a385e3bc____::_2_::scope_exit::_scope_exit((__int64)v41);
  return v12;
}
