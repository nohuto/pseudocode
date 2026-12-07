/*
 * XREFs of ?StreamSuspend@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     ?GetPinFromPinsInUseList@CSidebandDevice@@AEAAJKPEAPEAU_KSPIN@@@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     _lambda_fc1b195165d1d50f985f4c2976c13440_::_lambda_fc1b195165d1d50f985f4c2976c13440_
 *     _scope_exit__lambda_54b590da5451504ad188b607302821f2____::_2_::scope_exit::_scope_exit
 *     PinSetDeviceState
 *     scope_exit__lambda_fc1b195165d1d50f985f4c2976c13440___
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
  struct _KSPIN *v20; // rdi
  PKSFILTER ParentFilter; // rsi
  char v22; // dl
  char v23; // dl
  __int64 v25; // [rsp+20h] [rbp-69h]
  __int64 v26; // [rsp+28h] [rbp-61h]
  struct _KSPIN_DESCRIPTOR_EX *v27; // [rsp+50h] [rbp-39h] BYREF
  __int128 v28; // [rsp+60h] [rbp-29h] BYREF
  __int64 v29; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v30[96]; // [rsp+80h] [rbp-9h] BYREF
  int v31; // [rsp+F0h] [rbp+67h] BYREF
  struct _IRP *v32; // [rsp+F8h] [rbp+6Fh] BYREF
  unsigned int v33; // [rsp+100h] [rbp+77h] BYREF
  PKSPIN Pin; // [rsp+108h] [rbp+7Fh] BYREF

  v32 = a2;
  v2 = *((_QWORD *)this + 4);
  v33 = -1;
  v3 = a2;
  v31 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = *(_QWORD *)(v2 + 16);
  v27 = 0LL;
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
      0x58u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    v3 = v32;
  }
  v3->IoStatus.Information = 0LL;
  v28 = *(_OWORD *)lambda_fc1b195165d1d50f985f4c2976c13440_::_lambda_fc1b195165d1d50f985f4c2976c13440_(
                     &v29,
                     (__int64)&v32,
                     (__int64)&v31);
  scope_exit__lambda_fc1b195165d1d50f985f4c2976c13440_((__int64)v30, &v28);
  if ( CurrentStackLocation->Parameters.Create.Options != 4 )
  {
    v13 = -1073741306;
    v31 = -1073741306;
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
        0x5Au,
        v12);
LABEL_77:
      v13 = v31;
      goto LABEL_78;
    }
    goto LABEL_78;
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
        0x5Cu,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, NamedPipeType, &v33, &v27);
    v31 = PinFromEpIndex;
    if ( PinFromEpIndex >= 0 )
    {
      PinFromEpIndex = CSidebandDevice::GetPinFromPinsInUseList(this, v33, &Pin);
      v31 = PinFromEpIndex;
      if ( PinFromEpIndex >= 0 )
      {
        v20 = Pin;
        ParentFilter = KsPinGetParentFilter(Pin);
        KsAcquireControl(ParentFilter);
        v31 = PinSetDeviceState(v20, 2u, 3u);
        if ( v31 < 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || (v22 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v22 = 0;
          }
          if ( v22 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v22,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              v25,
              9u,
              0x5Fu,
              (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
          }
        }
        v31 = PinSetDeviceState(v20, 1u, 2u);
        if ( v31 < 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || (v23 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v23 = 0;
          }
          if ( v23 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v23,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              v25,
              9u,
              0x60u,
              (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
          }
        }
        v31 = PinSetDeviceState(v20, 0, 1u);
        if ( v31 < 0 )
        {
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
              v25,
              9u,
              0x61u,
              (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
          }
        }
        KsReleaseControl(ParentFilter);
        goto LABEL_77;
      }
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
        goto LABEL_43;
      }
      v19 = 94;
    }
    else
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
        goto LABEL_43;
      }
      v19 = 93;
    }
    WPP_RECORDER_AND_TRACE_SF_d(
      v17->Logger,
      v7,
      v18,
      v17->AutoLogContext,
      v25,
      9u,
      v19,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    PinFromEpIndex = v31;
LABEL_43:
    v13 = PinFromEpIndex;
    goto LABEL_78;
  }
  v13 = -1073741811;
  v31 = -1073741811;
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
      0x5Bu,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    goto LABEL_77;
  }
LABEL_78:
  scope_exit__lambda_54b590da5451504ad188b607302821f2____::_2_::scope_exit::_scope_exit((__int64)v30);
  return v13;
}
