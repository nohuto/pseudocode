/*
 * XREFs of Endpoint_StaticStreamsEnableUrb @ 0x1C0012BA4
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0006ED0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     Xrb_ProcessSubmitUrbIoctl @ 0x1C00077F0 (Xrb_ProcessSubmitUrbIoctl.c)
 *     Xrb_ProcessURB @ 0x1C0008500 (Xrb_ProcessURB.c)
 * Callees:
 *     Ucx_FailDueToVerifierSetting @ 0x1C000E020 (Ucx_FailDueToVerifierSetting.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014168 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0017380 (WPP_RECORDER_SF_dd.c)
 *     StaticStreams_Create @ 0x1C001EFBC (StaticStreams_Create.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_StaticStreamsEnableUrb(__int64 a1, __int64 a2, __int64 a3, _IRP *a4)
{
  _FILE_OBJECT *BugCheckParameter4; // rsi
  __int64 v5; // rbx
  int v9; // edx
  KIRQL CurrentIrql; // al
  KIRQL v11; // al
  int v12; // edx
  unsigned int FsContext2; // ecx
  ULONG_PTR v14; // rdx
  int v15; // edx
  signed int v16; // ebx
  int v17; // r9d
  int v18; // ecx
  __int64 v19; // rbx
  KIRQL v20; // al
  KSPIN_LOCK *v21; // rcx
  __int64 v22; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v24; // rax
  _IO_STACK_LOCATION *v25; // rax
  __int64 v27; // [rsp+70h] [rbp+18h] BYREF

  v27 = 0LL;
  BugCheckParameter4 = (_FILE_OBJECT *)(a3 + 80);
  v5 = *(_QWORD *)(a3 + 24);
  if ( KeGetCurrentIrql() )
  {
    if ( *(_BYTE *)(v5 + 138) )
    {
      CurrentIrql = KeGetCurrentIrql();
      KeBugCheckEx(0x144u, 0x800uLL, CurrentIrql, (ULONG_PTR)a4, *(_QWORD *)(v5 + 8));
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = KeGetCurrentIrql();
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        2,
        20,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
        v11);
    }
LABEL_41:
    v16 = -1073741811;
    goto LABEL_42;
  }
  if ( !*(_BYTE *)(v5 + 136) )
  {
    if ( *(_BYTE *)(v5 + 138) )
      KeBugCheckEx(0x144u, 0x801uLL, (ULONG_PTR)a4, (ULONG_PTR)BugCheckParameter4, *(_QWORD *)(v5 + 8));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        2,
        21,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids);
    }
    goto LABEL_41;
  }
  FsContext2 = (unsigned int)BugCheckParameter4->FsContext2;
  v14 = *(unsigned int *)(v5 + 104);
  if ( FsContext2 > (unsigned int)v14 || !FsContext2 )
  {
    if ( *(_BYTE *)(v5 + 138) )
      KeBugCheckEx(0x144u, 0x802uLL, v14, LODWORD(BugCheckParameter4->FsContext2), (ULONG_PTR)BugCheckParameter4);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_dd(
        WPP_GLOBAL_Control->DeviceExtension,
        v14,
        2,
        22,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
        FsContext2,
        *(_DWORD *)(v5 + 104));
    }
    goto LABEL_41;
  }
  if ( Ucx_FailDueToVerifierSetting(*(_DWORD *)(v5 + 96)) )
  {
    g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
    v16 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_26;
    v17 = 23;
    LOBYTE(v15) = 4;
    goto LABEL_25;
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 88)) != 1 )
  {
    if ( *(_BYTE *)(v5 + 138) )
      KeBugCheckEx(0x144u, 0x803uLL, (ULONG_PTR)a4, (ULONG_PTR)BugCheckParameter4, *(_QWORD *)(v5 + 8));
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 88));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v15,
        2,
        24,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids);
    }
    v16 = -1073741436;
    goto LABEL_42;
  }
  v16 = StaticStreams_Create(a1, LODWORD(BugCheckParameter4->FsContext2), &v27);
  if ( v16 < 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 88));
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_26;
    v17 = 25;
    LOBYTE(v15) = 2;
LABEL_25:
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v15,
      2,
      v17,
      (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
      v16);
LABEL_26:
    switch ( v16 )
    {
      case -1073741810:
        v18 = -1073713152;
        break;
      case -1073741670:
        v18 = -1073737728;
        break;
      case -1073741637:
        v18 = -1073738240;
        break;
      case -1073741536:
        v18 = -1073676288;
        break;
      default:
LABEL_42:
        v18 = -2147482880;
        break;
    }
    if ( BugCheckParameter4 == a4->Tail.Overlay.CurrentStackLocation->FileObject )
      HIDWORD(BugCheckParameter4[-1].Lock.Header.WaitListHead.Blink) = -1412628480;
    *(_DWORD *)(&BugCheckParameter4->Size + 1) = v18;
    a4->IoStatus.Information = 0LL;
    a4->IoStatus.Status = v16;
    IofCompleteRequest(a4, 0);
    return (unsigned int)v16;
  }
  v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v27,
          off_1C002A9E8);
  v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 64) + 488LL));
  v21 = (KSPIN_LOCK *)(*(_QWORD *)(a1 + 64) + 488LL);
  *(_QWORD *)(a1 + 80) = v19;
  KeReleaseSpinLock(v21, v20);
  *(_DWORD *)(&BugCheckParameter4->Size + 1) = 0x40000000;
  v22 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                + 1616))(
                                  WdfDriverGlobals,
                                  a2,
                                  off_1C002A8E8)
                              + 16)
                  + 304LL);
  a4->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a4->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v24 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a2);
  if ( IoSetCompletionRoutineEx(v24, a4, (PIO_COMPLETION_ROUTINE)Xrb_UrbCompletion, BugCheckParameter4, 1u, 1u, 1u) < 0 )
  {
    v25 = a4->Tail.Overlay.CurrentStackLocation;
    v25[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_UrbCompletion;
    v25[-1].Context = BugCheckParameter4;
    v25[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a2,
    a4,
    v22,
    2);
  return 259;
}
