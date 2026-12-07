/*
 * XREFs of Endpoint_SendClearStallTransfer
 * Callers:
 *     Endpoint_OnCancelEndpointConfigureCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_ddq
 */

int __fastcall Endpoint_SendClearStallTransfer(unsigned __int8 *Context)
{
  PIRP *v1; // rax
  PIRP v3; // rbp
  PIRP *v4; // rdi
  char v5; // al
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v7; // rax
  _DEVICE_OBJECT *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  _UNKNOWN **v13; // rax
  _IO_STACK_LOCATION *v14; // rax
  __int64 InvokeOnError; // [rsp+28h] [rbp-40h]
  __int64 InvokeOnCancel; // [rsp+30h] [rbp-38h]
  _BYTE v18[12]; // [rsp+40h] [rbp-28h] BYREF
  int v19; // [rsp+4Ch] [rbp-1Ch]
  PIRP v20; // [rsp+50h] [rbp-18h]

  v1 = (PIRP *)*((_QWORD *)Context + 37);
  v3 = *v1;
  v4 = v1 + 1;
  IoReuseIrp(*v1, 0);
  v5 = (_BYTE)v4[16] & 0x1C;
  *((_BYTE *)v4 + 129) = 1;
  *((_WORD *)v4 + 65) = 0;
  *((_BYTE *)v4 + 128) = v5 | 2;
  *((_DWORD *)v4 + 33) = Context[106];
  *(_DWORD *)v4 = 3276936;
  v4[4] = (PIRP)24;
  v4[5] = 0LL;
  v4[6] = 0LL;
  *((_DWORD *)v4 + 14) = 5000;
  CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
  memset(&CurrentStackLocation[-1], 0, sizeof(_IO_STACK_LOCATION));
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228227;
  CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)v4;
  --v3->CurrentLocation;
  v7 = (__int64)&v3->Tail.Overlay.CurrentStackLocation[-1];
  v3->Tail.Overlay.CurrentStackLocation = (_IO_STACK_LOCATION *)v7;
  *(_OWORD *)(v7 - 72) = *(_OWORD *)v7;
  *(_OWORD *)(v7 - 56) = *(_OWORD *)(v7 + 16);
  *(_OWORD *)(v7 - 40) = *(_OWORD *)(v7 + 32);
  *(_QWORD *)(v7 - 24) = *(_QWORD *)(v7 + 48);
  *(_BYTE *)(v7 - 69) = 0;
  v8 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 248))(
                           WdfDriverGlobals,
                           **(_QWORD **)Context);
  if ( IoSetCompletionRoutineEx(v8, v3, Endpoint_ClearStallTransferCompletion, Context, 1u, 1u, 1u) < 0 )
  {
    v14 = v3->Tail.Overlay.CurrentStackLocation;
    v14[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Endpoint_ClearStallTransferCompletion;
    v14[-1].Context = Context;
    v14[-1].Control = -32;
  }
  --v3->CurrentLocation;
  --v3->Tail.Overlay.CurrentStackLocation;
  v9 = *((_QWORD *)Context + 2);
  v10 = *(_QWORD *)(v9 + 184);
  if ( v10 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(v10 + 96) + 72LL);
    v19 = 0;
    if ( WdfClientVersionHigherThanFramework )
    {
      if ( (unsigned int)WdfStructureCount <= 0x34 )
      {
        *(_DWORD *)v18 = -1;
      }
      else
      {
        *(_DWORD *)v18 = *(_DWORD *)(WdfStructures + 416);
      }
    }
    else
    {
      *(_DWORD *)v18 = 24;
    }
    v12 = *((_QWORD *)Context + 37);
    *(_QWORD *)&v18[4] = 3LL;
    v20 = v3;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _BYTE *))(WdfFunctions_01033 + 1992))(
      WdfDriverGlobals,
      *(_QWORD *)(v12 + 144),
      v18);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(InvokeOnCancel) = *((_DWORD *)Context + 40);
      LODWORD(InvokeOnError) = *(unsigned __int8 *)(*((_QWORD *)Context + 2) + 143LL);
      WPP_RECORDER_SF_ddq(
        *((PVOID *)Context + 11),
        4u,
        0xDu,
        0x48u,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        InvokeOnError,
        InvokeOnCancel,
        *(_QWORD *)(*((_QWORD *)Context + 37) + 144LL),
        *(_QWORD *)v18);
    }
    LODWORD(v13) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2248))(
                     WdfDriverGlobals,
                     *(_QWORD *)(*((_QWORD *)Context + 37) + 144LL),
                     v11);
    if ( (int)v13 < 0 )
    {
      LODWORD(v13) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2104))(
                       WdfDriverGlobals,
                       *(_QWORD *)(*((_QWORD *)Context + 37) + 144LL),
                       (unsigned int)v13);
    }
  }
  else
  {
    v13 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(InvokeOnCancel) = *((_DWORD *)Context + 40);
      LODWORD(InvokeOnError) = *(unsigned __int8 *)(v9 + 143);
      LODWORD(v13) = WPP_RECORDER_SF_ddq(
                       *((PVOID *)Context + 11),
                       2u,
                       0xDu,
                       0x47u,
                       (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
                       InvokeOnError,
                       InvokeOnCancel,
                       *(_QWORD *)(*((_QWORD *)Context + 37) + 144LL));
    }
  }
  return (int)v13;
}
