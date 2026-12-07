/*
 * XREFs of ?StreamStart@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     ?GetPinFromPinsInUseList@CSidebandDevice@@AEAAJKPEAPEAU_KSPIN@@@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     _lambda_fc1b195165d1d50f985f4c2976c13440_::_lambda_fc1b195165d1d50f985f4c2976c13440_
 *     _scope_exit__lambda_383040ae3a0fb7f5886c9fa7f22d00f0____::_2_::scope_exit::_scope_exit
 *     _scope_exit__lambda_52b1e18fcf8da1273d068c7b8458e5b2____::_2_::scope_exit::_scope_exit
 *     PinSetDeviceState
 *     scope_exit__lambda_fc1b195165d1d50f985f4c2976c13440___
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall CSidebandDevice::StreamStart(CSidebandDevice *this, struct _IRP *a2)
{
  __int64 v2; // rax
  struct _IRP *v3; // r9
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 v6; // rdi
  char v7; // bl
  char v8; // dl
  char v9; // r8
  CSidebandDevice *v10; // rcx
  __int64 v11; // r10
  GUID *v12; // r11
  unsigned int v13; // edi
  unsigned int NamedPipeType; // esi
  char v15; // dl
  int PinFromEpIndex; // eax
  WPP_TRACE_CONTROL_BLOCK *v17; // r10
  char v18; // r8
  USHORT v19; // cx
  struct _KSPIN *v20; // rsi
  WPP_TRACE_CONTROL_BLOCK *v21; // r10
  char v22; // r8
  USHORT v23; // ax
  __int64 v25; // [rsp+20h] [rbp-79h]
  __int64 v26; // [rsp+28h] [rbp-71h]
  PVOID Object; // [rsp+50h] [rbp-49h] BYREF
  struct _KSPIN_DESCRIPTOR_EX *p_Object; // [rsp+58h] [rbp-41h] BYREF
  char v29; // [rsp+60h] [rbp-39h]
  __int128 v30; // [rsp+70h] [rbp-29h] BYREF
  __int64 v31; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v32[96]; // [rsp+90h] [rbp-9h] BYREF
  int v33; // [rsp+100h] [rbp+67h] BYREF
  struct _IRP *v34; // [rsp+108h] [rbp+6Fh] BYREF
  unsigned int v35; // [rsp+110h] [rbp+77h] BYREF
  PKSPIN Pin; // [rsp+118h] [rbp+7Fh] BYREF

  v34 = a2;
  v2 = *((_QWORD *)this + 4);
  v35 = -1;
  v3 = a2;
  v33 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = *(_QWORD *)(v2 + 16);
  p_Object = 0LL;
  Pin = 0LL;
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
      v25,
      9u,
      0x4Eu,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    v3 = v34;
  }
  v3->IoStatus.Information = 0LL;
  v30 = *(_OWORD *)lambda_fc1b195165d1d50f985f4c2976c13440_::_lambda_fc1b195165d1d50f985f4c2976c13440_(
                     &v31,
                     (__int64)&v34,
                     (__int64)&v33);
  scope_exit__lambda_fc1b195165d1d50f985f4c2976c13440_((__int64)v32, &v30);
  if ( CurrentStackLocation->Parameters.Create.Options != 4 )
  {
    v13 = -1073741306;
    v33 = -1073741306;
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
        v25,
        v26,
        0x50u,
        v12);
LABEL_27:
      v13 = v33;
      goto LABEL_81;
    }
    goto LABEL_81;
  }
  NamedPipeType = CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
  if ( (unsigned int)CSidebandDevice::IsValidEndpointIndex(
                       v10,
                       (struct _KSFILTER_DESCRIPTOR *)(v6 + 128),
                       NamedPipeType) )
  {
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
        v25,
        9u,
        0x52u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, NamedPipeType, &v35, &p_Object);
    v33 = PinFromEpIndex;
    if ( PinFromEpIndex < 0 )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v7 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v7 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_44;
      }
      v19 = 83;
LABEL_43:
      WPP_RECORDER_AND_TRACE_SF_d(
        v17->Logger,
        v7,
        v18,
        v17->AutoLogContext,
        v25,
        9u,
        v19,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
      PinFromEpIndex = v33;
LABEL_44:
      v13 = PinFromEpIndex;
      goto LABEL_81;
    }
    PinFromEpIndex = CSidebandDevice::GetPinFromPinsInUseList(this, v35, &Pin);
    v33 = PinFromEpIndex;
    if ( PinFromEpIndex < 0 )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v7 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v7 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_44;
      }
      v19 = 84;
      goto LABEL_43;
    }
    v20 = Pin;
    Object = KsPinGetParentFilter(Pin);
    KsAcquireControl(Object);
    v29 = 1;
    p_Object = (struct _KSPIN_DESCRIPTOR_EX *)&Object;
    v33 = PinSetDeviceState(v20, 1u, 0);
    v13 = v33;
    if ( v33 >= 0 )
    {
      v33 = PinSetDeviceState(v20, 2u, 1u);
      v13 = v33;
      if ( v33 >= 0 )
      {
        v33 = PinSetDeviceState(v20, 3u, 2u);
        v13 = v33;
        if ( v33 >= 0 )
        {
          KsReleaseControl(Object);
          v29 = 0;
          goto LABEL_79;
        }
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v7 = 0;
        }
        v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v7 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_80;
        }
        v23 = 87;
      }
      else
      {
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v7 = 0;
        }
        v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v7 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_80;
        }
        v23 = 86;
      }
    }
    else
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v7 = 0;
      }
      v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v7 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_80;
      }
      v23 = 85;
    }
    WPP_RECORDER_AND_TRACE_SF_d(
      v21->Logger,
      v7,
      v22,
      v21->AutoLogContext,
      v25,
      9u,
      v23,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
LABEL_79:
    v13 = v33;
LABEL_80:
    scope_exit__lambda_52b1e18fcf8da1273d068c7b8458e5b2____::_2_::scope_exit::_scope_exit((__int64)&p_Object);
    goto LABEL_81;
  }
  v13 = -1073741811;
  v33 = -1073741811;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v7 = 0;
  }
  if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v7,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v25,
      v26,
      0x51u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    goto LABEL_27;
  }
LABEL_81:
  scope_exit__lambda_383040ae3a0fb7f5886c9fa7f22d00f0____::_2_::scope_exit::_scope_exit((__int64)v32);
  return v13;
}
