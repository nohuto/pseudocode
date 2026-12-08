/*
 * XREFs of DeviceStop
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DeInitSideband
 *     ExitIrpThreadAndQueue
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

void __fastcall DeviceStop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  int v5; // esi
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // dl
  __int64 v8; // rdx
  __int64 v9; // r8
  void *v10; // rcx
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-38h]
  __int64 v13; // [rsp+20h] [rbp-38h]

  v3 = *(_QWORD *)(a1 + 16);
  v5 = 0;
  v6 = WPP_GLOBAL_Control;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  LOBYTE(a3) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v7,
      a3,
      WPP_GLOBAL_Control->AutoLogContext,
      v12,
      1u,
      0x1Fu,
      (GUID *)&WPP_04fd23808a1e3b5e5b845c20a8f4823b_Traceguids);
  }
  if ( (ExBusAudEnableBits & 2) != 0 )
  {
    McTemplateK0_EtwWriteTransfer((__int64)v6, &EXBUS_DEVICE_STOP_ENTER, a3);
  }
  if ( !*(_BYTE *)(v3 + 64) )
  {
    *(_BYTE *)(v3 + 64) = 1;
    ExitIrpThreadAndQueue(v3);
  }
  KeWaitForSingleObject((PVOID)(v3 + 752), Executive, 0, 0, 0LL);
  DeInitSideband((struct _KSDEVICE *)a1);
  KeReleaseMutex((PRKMUTEX)(v3 + 752), 0);
  v10 = *(void **)(v3 + 992);
  if ( v10 )
  {
    KeWaitForSingleObject(v10, Executive, 0, 0, 0LL);
    ExFreePoolWithTag(*(PVOID *)(v3 + 992), 'ebxE');
    *(_QWORD *)(v3 + 992) = 0LL;
  }
  if ( !*(_BYTE *)(v3 + 67) )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(pExtBusDeviceDispatchTable + 16))(a1);
  }
  v11 = *(WPP_TRACE_CONTROL_BLOCK **)(v3 + 120);
  if ( v11 )
  {
    KsFilterFactorySetDeviceClassesState((PKSFILTERFACTORY)v11, 0);
    *(_QWORD *)(v3 + 120) = 0LL;
  }
  if ( v5 < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    LOBYTE(v8) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
              && WPP_GLOBAL_Control->Level >= 2u;
    LOBYTE(v9) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        v13,
        1u,
        0x20u,
        (GUID *)&WPP_04fd23808a1e3b5e5b845c20a8f4823b_Traceguids);
    }
  }
  if ( (ExBusAudEnableBits & 2) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer((__int64)v11, v8, v9, v5);
  }
}
