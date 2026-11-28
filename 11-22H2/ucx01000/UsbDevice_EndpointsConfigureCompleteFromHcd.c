/*
 * XREFs of UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x1C0004120
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C00034A0 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 * Callees:
 *     UsbDevice_AddEventForEndpoints @ 0x1C00021A4 (UsbDevice_AddEventForEndpoints.c)
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0017780 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_EndpointsConfigureCompleteFromHcd(PIRP Irp, __int64 a2)
{
  PIRP v2; // rdi
  int Status; // ecx
  __int64 v4; // rbx
  int v5; // edx
  __int64 v6; // r13
  unsigned int v7; // r14d
  __int64 v8; // rdi
  __int64 v9; // rsi
  KSPIN_LOCK *v10; // r12
  KIRQL v11; // al
  __int64 v12; // rcx
  _IRP *v13; // rbp
  __int64 v14; // r15
  unsigned int v15; // ecx
  __int64 v16; // r15
  int v17; // edx
  unsigned int v18; // r14d
  unsigned int *i; // rbp
  unsigned int v20; // esi
  __int64 v21; // rax

  v2 = Irp;
  Status = Irp->IoStatus.Status;
  v4 = a2;
  if ( Status < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qd(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        5,
        41,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        (char)v2,
        Status);
    }
LABEL_17:
    IofCompleteRequest(v2, 0);
    return;
  }
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a2 + 16),
         off_1C002A8C0);
  if ( *(_DWORD *)(v4 + 40) )
  {
    v7 = 0;
    v8 = *(_QWORD *)(v4 + 48);
    do
    {
      v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             *(_QWORD *)(v8 + 8LL * v7),
             off_1C002AA88);
      v10 = (KSPIN_LOCK *)(v9 + 768);
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 768));
      v12 = *(_QWORD *)(v9 + 792);
      *(_BYTE *)(v9 + 776) = v11;
      *(_BYTE *)(v9 + 777) = 0;
      if ( v12 && _InterlockedExchange64((volatile __int64 *)(v12 + 104), 0LL) )
      {
        v13 = *(_IRP **)(v9 + 792);
        v14 = *(_QWORD *)(v9 + 800);
        *(_QWORD *)(v9 + 792) = 0LL;
        *(_QWORD *)(v9 + 800) = 0LL;
        v13->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
        KeReleaseSpinLock(v10, *(_BYTE *)(v9 + 776));
        if ( (_FILE_OBJECT *)(v14 + 80) == v13->Tail.Overlay.CurrentStackLocation->FileObject )
          *(_DWORD *)(v14 + 12) = -1412628480;
        *(_DWORD *)(v14 + 84) = 0;
        v13->IoStatus.Status = 0;
        v13->IoStatus.Information = 0LL;
        IofCompleteRequest(v13, 0);
        *(_BYTE *)(v9 + 776) = KeAcquireSpinLockRaiseToDpc(v10);
      }
      KeReleaseSpinLock(v10, *(_BYTE *)(v9 + 776));
      ++v7;
    }
    while ( v7 < *(_DWORD *)(v4 + 40) );
    v2 = Irp;
  }
  v15 = *(_DWORD *)(v4 + 24);
  if ( !v15 )
  {
    v2->IoStatus.Status = 0;
    v2->IoStatus.Information = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v5) = 5;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        5,
        42,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        (char)v2);
    }
    goto LABEL_17;
  }
  v16 = *(_QWORD *)(v4 + 32);
  v17 = 0;
  v18 = 0;
  for ( i = *(unsigned int **)(v4 + 88); v18 < *(_DWORD *)(v4 + 84); i = (unsigned int *)((char *)i + *i) )
  {
    v20 = 0;
    if ( v15 )
    {
      do
      {
        v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(v16 + 8LL * v20),
                off_1C002AA88);
        if ( *(unsigned __int8 *)(v21 + 758) == *((_WORD *)i + 2) )
          *(_BYTE *)(v21 + 777) = 1;
        v15 = *(_DWORD *)(v4 + 24);
        ++v20;
      }
      while ( v20 < v15 );
      v17 = 0;
    }
    ++v18;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v17) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v17,
      5,
      43,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      (char)v2);
  }
  *(_QWORD *)(v6 + 384) = v2;
  *(_QWORD *)(v6 + 368) = UsbDevice_CompleteEndpointsConfigure;
  *(_DWORD *)(v6 + 376) = *(_DWORD *)(v4 + 24);
  UsbDevice_AddEventForEndpoints(*(_QWORD **)(v4 + 32), *(_DWORD *)(v4 + 24), 0xEBE30080);
}
