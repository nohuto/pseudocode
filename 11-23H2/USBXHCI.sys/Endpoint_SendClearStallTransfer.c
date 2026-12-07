/*
 * XREFs of Endpoint_SendClearStallTransfer
 * Callers:
 *     Endpoint_OnCancelEndpointConfigureCompletion
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memset
 *     WPP_RECORDER_SF_ddq
 */

int __fastcall Endpoint_SendClearStallTransfer(unsigned __int8 *Context)
{
  PIRP *v1; // rax
  PIRP v3; // rbp
  PIRP *v4; // rdi
  char v5; // al
  _IO_STACK_LOCATION *v6; // rbx
  __int64 v7; // rax
  _DEVICE_OBJECT *v8; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  _UNKNOWN **v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 InvokeOnError; // [rsp+28h] [rbp-40h]
  __int64 InvokeOnCancel; // [rsp+30h] [rbp-38h]
  _DWORD v18[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v19; // [rsp+48h] [rbp-20h]
  PIRP v20; // [rsp+50h] [rbp-18h]

  v1 = (PIRP *)*((_QWORD *)Context + 34);
  v3 = *v1;
  v4 = v1 + 1;
  IoReuseIrp(*v1, 0);
  v5 = (_BYTE)v4[16] & 0x1C;
  *((_BYTE *)v4 + 129) = 1;
  *((_WORD *)v4 + 65) = 0;
  *((_BYTE *)v4 + 128) = v5 | 2;
  *((_DWORD *)v4 + 33) = Context[98];
  *(_DWORD *)v4 = 3276936;
  v4[4] = (PIRP)24;
  v4[5] = 0LL;
  v4[6] = 0LL;
  *((_DWORD *)v4 + 14) = 5000;
  v6 = v3->Tail.Overlay.CurrentStackLocation - 1;
  memset(v6, 0, sizeof(_IO_STACK_LOCATION));
  v6->MajorFunction = 15;
  v6->Parameters.Read.ByteOffset.LowPart = 2228227;
  v6->Parameters.WMI.ProviderId = (unsigned __int64)v4;
  --v3->CurrentLocation;
  v7 = (__int64)&v3->Tail.Overlay.CurrentStackLocation[-1];
  v3->Tail.Overlay.CurrentStackLocation = (_IO_STACK_LOCATION *)v7;
  *(_OWORD *)(v7 - 72) = *(_OWORD *)v7;
  *(_OWORD *)(v7 - 56) = *(_OWORD *)(v7 + 16);
  *(_OWORD *)(v7 - 40) = *(_OWORD *)(v7 + 32);
  *(_QWORD *)(v7 - 24) = *(_QWORD *)(v7 + 48);
  *(_BYTE *)(v7 - 69) = 0;
  v8 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 248))(
                           WdfDriverGlobals,
                           **(_QWORD **)Context);
  if ( IoSetCompletionRoutineEx(
         v8,
         v3,
         (PIO_COMPLETION_ROUTINE)Endpoint_ClearStallTransferCompletion,
         Context,
         1u,
         1u,
         1u) < 0 )
  {
    CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Endpoint_ClearStallTransferCompletion;
    CurrentStackLocation[-1].Context = Context;
    CurrentStackLocation[-1].Control = -32;
  }
  --v3->CurrentLocation;
  --v3->Tail.Overlay.CurrentStackLocation;
  v10 = *((_QWORD *)Context + 2);
  v11 = *(_QWORD *)(v10 + 176);
  if ( v11 )
  {
    v13 = *((_QWORD *)Context + 34);
    v14 = *(_QWORD *)(*(_QWORD *)(v11 + 88) + 72LL);
    v19 = 0LL;
    v18[0] = 24;
    v18[1] = 3;
    v20 = v3;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _DWORD *))(WdfFunctions_01023 + 1992))(
      WdfDriverGlobals,
      *(_QWORD *)(v13 + 144),
      v18);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(InvokeOnCancel) = *((_DWORD *)Context + 36);
      LODWORD(InvokeOnError) = *(unsigned __int8 *)(*((_QWORD *)Context + 2) + 135LL);
      WPP_RECORDER_SF_ddq(
        *((PVOID *)Context + 10),
        4u,
        0xDu,
        0x44u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        InvokeOnError,
        InvokeOnCancel,
        *(_QWORD *)(*((_QWORD *)Context + 34) + 144LL));
    }
    LODWORD(v12) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 2248))(
                     WdfDriverGlobals,
                     *(_QWORD *)(*((_QWORD *)Context + 34) + 144LL),
                     v14);
    if ( (int)v12 < 0 )
    {
      LODWORD(v12) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01023 + 2104))(
                       WdfDriverGlobals,
                       *(_QWORD *)(*((_QWORD *)Context + 34) + 144LL),
                       (unsigned int)v12);
    }
  }
  else
  {
    v12 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(InvokeOnCancel) = *((_DWORD *)Context + 36);
      LODWORD(InvokeOnError) = *(unsigned __int8 *)(v10 + 135);
      LODWORD(v12) = WPP_RECORDER_SF_ddq(
                       *((PVOID *)Context + 10),
                       2u,
                       0xDu,
                       0x43u,
                       (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
                       InvokeOnError,
                       InvokeOnCancel,
                       *(_QWORD *)(*((_QWORD *)Context + 34) + 144LL));
    }
  }
  return (int)v12;
}
