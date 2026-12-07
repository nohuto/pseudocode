/*
 * XREFs of ?SetSiop@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     ?GetPinFromPinsInUseList@CSidebandDevice@@AEAAJKPEAPEAU_KSPIN@@@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     _guard_dispatch_icall_nop
 *     _lambda_fc1b195165d1d50f985f4c2976c13440_::_lambda_fc1b195165d1d50f985f4c2976c13440_
 *     _scope_exit__lambda_fc1b195165d1d50f985f4c2976c13440____::_2_::scope_exit::_scope_exit
 *     scope_exit__lambda_fc1b195165d1d50f985f4c2976c13440___
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall CSidebandDevice::SetSiop(CSidebandDevice *this, struct _IRP *a2)
{
  __int64 v2; // rax
  struct _IRP *v3; // r9
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 v6; // rbx
  char v7; // di
  char v8; // dl
  char v9; // r8
  CSidebandDevice *v10; // rcx
  __int64 v11; // r10
  GUID *v12; // r11
  unsigned int v13; // ebx
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rsi
  char v15; // dl
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  char v17; // r8
  USHORT v18; // ax
  struct _KSPIN *v19; // rbx
  __int64 v20; // rax
  __int64 v21; // r14
  __int64 v23; // [rsp+20h] [rbp-69h]
  __int64 v24; // [rsp+28h] [rbp-61h]
  struct _KSPIN_DESCRIPTOR_EX *v25; // [rsp+50h] [rbp-39h] BYREF
  __int128 v26; // [rsp+60h] [rbp-29h] BYREF
  __int64 v27; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v28[96]; // [rsp+80h] [rbp-9h] BYREF
  int PinFromEpIndex; // [rsp+F0h] [rbp+67h] BYREF
  struct _IRP *v30; // [rsp+F8h] [rbp+6Fh] BYREF
  unsigned int v31; // [rsp+100h] [rbp+77h] BYREF
  struct _KSPIN *v32; // [rsp+108h] [rbp+7Fh] BYREF

  v30 = a2;
  v2 = *((_QWORD *)this + 4);
  v31 = -1;
  v3 = a2;
  PinFromEpIndex = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = *(_QWORD *)(v2 + 16);
  v25 = 0LL;
  v32 = 0LL;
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
      v23,
      9u,
      0x78u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    v3 = v30;
  }
  v3->IoStatus.Information = 0LL;
  v26 = *(_OWORD *)lambda_fc1b195165d1d50f985f4c2976c13440_::_lambda_fc1b195165d1d50f985f4c2976c13440_(
                     &v27,
                     (__int64)&v30,
                     (__int64)&PinFromEpIndex);
  scope_exit__lambda_fc1b195165d1d50f985f4c2976c13440_((__int64)v28, &v26);
  if ( CurrentStackLocation->Parameters.Create.Options < 0x20 )
  {
    v13 = -1073741811;
    PinFromEpIndex = -1073741811;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    if ( v7 || *(_QWORD *)&WPP_RECORDER_INITIALIZED != v11 )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v7,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != v11,
        WPP_GLOBAL_Control->AutoLogContext,
        v23,
        v24,
        0x7Au,
        v12);
      goto LABEL_70;
    }
    goto LABEL_71;
  }
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( !(unsigned int)CSidebandDevice::IsValidEndpointIndex(
                        v10,
                        (struct _KSFILTER_DESCRIPTOR *)(v6 + 128),
                        Parameters->NamedPipeType) )
  {
    v13 = -1073741811;
    PinFromEpIndex = -1073741811;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    if ( !v7 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_71;
    }
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v7,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v23,
      v24,
      0x7Bu,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
LABEL_70:
    v13 = PinFromEpIndex;
    goto LABEL_71;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v15 = 0;
  }
  if ( v15 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v15,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v23,
      9u,
      0x7Cu,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, Parameters->NamedPipeType, &v31, &v25);
  v13 = PinFromEpIndex;
  if ( PinFromEpIndex < 0 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v7 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_71;
    }
    v18 = 125;
LABEL_51:
    WPP_RECORDER_AND_TRACE_SF_d(
      v16->Logger,
      v7,
      v17,
      v16->AutoLogContext,
      v23,
      9u,
      v18,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    goto LABEL_70;
  }
  PinFromEpIndex = CSidebandDevice::GetPinFromPinsInUseList(this, v31, &v32);
  v13 = PinFromEpIndex;
  if ( PinFromEpIndex < 0 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v7 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_71;
    }
    v18 = 126;
    goto LABEL_51;
  }
  v19 = v32;
  v20 = *(_QWORD *)&Parameters->CompletionMode - *(_QWORD *)&SIDEBANDAUDIO_PARAMS_SET_USBAUDIO.Data1;
  v21 = *(_QWORD *)(*((_QWORD *)v32->Context + 18) + 128LL);
  if ( !v20 )
  {
    v20 = *(_QWORD *)&Parameters->InboundQuota - *(_QWORD *)SIDEBANDAUDIO_PARAMS_SET_USBAUDIO.Data4;
  }
  if ( !v20 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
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
        v23,
        9u,
        0x7Fu,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD, struct _KSPIN *, BOOLEAN *, _QWORD))(v21 + 96))(
            Parameters->DefaultTimeout.LowPart,
            v19,
            &Parameters->TimeoutSpecified,
            (unsigned int)Parameters->DefaultTimeout.HighPart);
    PinFromEpIndex = v13;
    goto LABEL_71;
  }
  v13 = -1073741637;
  PinFromEpIndex = -1073741637;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v7 = 0;
  }
  if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v7,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v23,
      9u,
      0x80u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    goto LABEL_70;
  }
LABEL_71:
  scope_exit__lambda_fc1b195165d1d50f985f4c2976c13440____::_2_::scope_exit::_scope_exit((__int64)v28);
  return v13;
}
