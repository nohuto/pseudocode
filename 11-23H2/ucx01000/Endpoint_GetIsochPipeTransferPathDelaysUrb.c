/*
 * XREFs of Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x1C0018D4C
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0006ED0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     Xrb_ProcessSubmitUrbIoctl @ 0x1C00077F0 (Xrb_ProcessSubmitUrbIoctl.c)
 *     Xrb_ProcessURB @ 0x1C0008500 (Xrb_ProcessURB.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_GetIsochPipeTransferPathDelaysUrb(__int64 a1, __int64 a2, _IRP *a3)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(_QWORD, __int64 *); // rax
  int v7; // eax
  int v8; // edx
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0LL;
  v4 = a2;
  if ( *(_DWORD *)(a1 + 28) != 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        2,
        28,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
        a1 + 16);
    }
    v5 = -1073741811;
    goto LABEL_13;
  }
  v6 = *(__int64 (__fastcall **)(_QWORD, __int64 *))(a1 + 176);
  if ( !v6 )
  {
    v5 = -1073741637;
    goto LABEL_19;
  }
  v7 = v6(*(_QWORD *)(a1 + 8), &v10);
  v5 = v7;
  if ( v7 < 0 )
  {
    if ( v7 == -1073741810 )
    {
      v8 = -1073713152;
      goto LABEL_20;
    }
    if ( v7 == -1073741670 )
    {
      v8 = -1073737728;
      goto LABEL_20;
    }
    if ( v7 != -1073741637 )
    {
      if ( v7 == -1073741536 )
      {
        v8 = -1073676288;
        goto LABEL_20;
      }
      goto LABEL_12;
    }
LABEL_19:
    v8 = -1073738240;
    goto LABEL_20;
  }
  *(_QWORD *)(v4 + 112) = v10;
LABEL_12:
  if ( v7 )
  {
LABEL_13:
    v8 = -2147482880;
    goto LABEL_20;
  }
  v8 = 0;
LABEL_20:
  if ( (_FILE_OBJECT *)(v4 + 80) == a3->Tail.Overlay.CurrentStackLocation->FileObject )
    *(_DWORD *)(v4 + 12) = -1412628480;
  *(_DWORD *)(v4 + 84) = v8;
  a3->IoStatus.Information = 0LL;
  a3->IoStatus.Status = v5;
  IofCompleteRequest(a3, 0);
  return v5;
}
