/*
 * XREFs of InitializeSideband
 * Callers:
 *     DeviceStart
 * Callees:
 *     ??0CSidebandDevice@@QEAA@PEAU_KSDEVICE@@PEAUIUnknown@@@Z
 *     ??2@YAPEAX_KW4_POOL_TYPE@@K@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall InitializeSideband(struct _KSDEVICE *a1)
{
  char *Context; // rbp
  char v3; // si
  char v4; // dl
  char v5; // r8
  NTSTATUS v6; // edi
  char v7; // dl
  enum _POOL_TYPE v8; // edx
  CSidebandDevice *v9; // rax
  struct IUnknown *v10; // r8
  CSidebandDevice *v11; // rax
  CSidebandDevice *v12; // rbx
  CSidebandDevice *v13; // r14
  char v14; // dl
  __int64 RemlockSize; // [rsp+20h] [rbp-58h]
  __int64 RemlockSizea; // [rsp+20h] [rbp-58h]

  Context = (char *)a1->Context;
  v3 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || (v4 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v4 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v5 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v5 = 0;
  }
  if ( v4 || v5 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      WPP_GLOBAL_Control->AutoLogContext,
      RemlockSize,
      9u,
      0xAu,
      &WPP_608d84e01a553a93359f42cc4da58819_Traceguids);
  }
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(Context + 720), 0LL, File, 1u, 0x20u);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || (v7 = 1, WPP_GLOBAL_Control->Level < 2u) )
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
        RemlockSizea,
        9u,
        0xBu,
        &WPP_608d84e01a553a93359f42cc4da58819_Traceguids);
    }
    goto LABEL_37;
  }
  KeWaitForSingleObject(Context + 752, Executive, 0, 0, 0LL);
  v9 = (CSidebandDevice *)operator new(0x108uLL, v8, 0x32627845u);
  if ( !v9 )
  {
    v13 = 0LL;
LABEL_27:
    v6 = STATUS_INSUFFICIENT_RESOURCES;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v14 = 0;
    }
    if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v14,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        RemlockSizea,
        9u,
        0xCu,
        &WPP_608d84e01a553a93359f42cc4da58819_Traceguids);
    }
    goto LABEL_24;
  }
  v11 = CSidebandDevice::CSidebandDevice(v9, a1, v10);
  v12 = v11;
  v13 = v11;
  if ( !v11 )
  {
    goto LABEL_27;
  }
  (*(void (__fastcall **)(CSidebandDevice *))(*(_QWORD *)v11 + 8LL))(v11);
  v6 = (*(__int64 (__fastcall **)(CSidebandDevice *))(*(_QWORD *)v12 + 24LL))(v12);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(CSidebandDevice *))(*(_QWORD *)v12 + 48LL))(v12);
    if ( v6 < 0 )
    {
      (*(void (__fastcall **)(CSidebandDevice *))(*(_QWORD *)v12 + 40LL))(v12);
    }
  }
LABEL_24:
  KeReleaseMutex((PRKMUTEX)(Context + 752), 0);
  if ( v6 < 0 )
  {
    if ( v13 )
    {
      (*(void (__fastcall **)(CSidebandDevice *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(Context + 720), 0LL, 0x20u);
  }
  else
  {
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 720), 0LL, 0x20u);
  }
LABEL_37:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v3 = 0;
  }
  if ( v3 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v3,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      RemlockSizea,
      9u,
      0xDu,
      &WPP_608d84e01a553a93359f42cc4da58819_Traceguids);
  }
  return (unsigned int)v6;
}
