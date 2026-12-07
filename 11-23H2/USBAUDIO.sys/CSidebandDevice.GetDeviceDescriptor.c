/*
 * XREFs of ?GetDeviceDescriptor@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetNumberOfEndpointsInDevice@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEAK@Z
 *     _lambda_fc1b195165d1d50f985f4c2976c13440_::_lambda_fc1b195165d1d50f985f4c2976c13440_
 *     _scope_exit__lambda_9941f52df6e4fe84e0488a5695633101____::_2_::scope_exit::_scope_exit
 *     scope_exit__lambda_fc1b195165d1d50f985f4c2976c13440___
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall CSidebandDevice::GetDeviceDescriptor(CSidebandDevice *this, struct _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  __int64 v3; // r14
  char v4; // bl
  char v5; // dl
  char v6; // r8
  __int64 v7; // r9
  GUID *v8; // r10
  ULONG Length; // ecx
  unsigned int v10; // edi
  int NumberOfEndpointsInDevice; // eax
  __int64 v13; // [rsp+28h] [rbp-39h]
  __int64 v14; // [rsp+30h] [rbp-31h]
  __int128 v15; // [rsp+58h] [rbp-9h] BYREF
  __int64 v16; // [rsp+68h] [rbp+7h] BYREF
  _BYTE v17[32]; // [rsp+78h] [rbp+17h] BYREF
  int v18; // [rsp+C8h] [rbp+67h] BYREF
  struct _IRP *v19; // [rsp+D0h] [rbp+6Fh] BYREF

  v19 = a2;
  v18 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Information = 0LL;
  v3 = *(_QWORD *)(*((_QWORD *)this + 4) + 16LL);
  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      v13,
      9u,
      0xAu,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  v15 = *(_OWORD *)lambda_fc1b195165d1d50f985f4c2976c13440_::_lambda_fc1b195165d1d50f985f4c2976c13440_(
                     &v16,
                     (__int64)&v19,
                     (__int64)&v18);
  scope_exit__lambda_fc1b195165d1d50f985f4c2976c13440_((__int64)v17, &v15);
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( Length )
  {
    if ( Length == 4 )
    {
      NumberOfEndpointsInDevice = CSidebandDevice::GetNumberOfEndpointsInDevice(
                                    (struct _KSFILTER_DESCRIPTOR *)(v3 + 128),
                                    (unsigned int *)v19->UserBuffer);
      v18 = NumberOfEndpointsInDevice;
      if ( NumberOfEndpointsInDevice >= 0 )
      {
        v19->IoStatus.Information = 4LL;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v4 = 0;
        }
        if ( v4 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v4,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v13,
            9u,
            0xFu,
            (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
        }
        goto LABEL_43;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v4 = 0;
      }
      if ( v4 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v4,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v13,
          9u,
          0xEu,
          (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
        NumberOfEndpointsInDevice = v18;
      }
      v10 = NumberOfEndpointsInDevice;
    }
    else
    {
      v10 = -1073741306;
      v18 = -1073741306;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v4 = 0;
      }
      if ( v4 || *(_QWORD *)&WPP_RECORDER_INITIALIZED != v7 )
      {
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v4,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != v7,
          WPP_GLOBAL_Control->AutoLogContext,
          v13,
          v14,
          0xDu,
          v8);
        goto LABEL_43;
      }
    }
  }
  else
  {
    v10 = -1073741789;
    v19->IoStatus.Information = 4LL;
    v18 = -1073741789;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v4 = 0;
    }
    if ( v4 || *(_QWORD *)&WPP_RECORDER_INITIALIZED != v7 )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v4,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != v7,
        WPP_GLOBAL_Control->AutoLogContext,
        v13,
        9u,
        0xCu,
        v8);
LABEL_43:
      v10 = v18;
    }
  }
  scope_exit__lambda_9941f52df6e4fe84e0488a5695633101____::_2_::scope_exit::_scope_exit((__int64)v17);
  return v10;
}
