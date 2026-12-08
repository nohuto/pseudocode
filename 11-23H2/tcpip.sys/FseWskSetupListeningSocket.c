/*
 * XREFs of FseWskSetupListeningSocket
 * Callers:
 *     FseWskOpStartListen
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     FseFreeSocketOpContext
 *     WPP_SF_d
 *     WPP_SF_qq
 */

void __fastcall FseWskSetupListeningSocket(_WSK_PROVIDER_NPI *a1, _QWORD *a2)
{
  _IRP *v3; // rdi
  LONG *v4; // rbx
  KIRQL v6; // al
  KIRQL v7; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v9; // rax
  int Status; // r9d
  __int64 Logger; // rcx
  unsigned __int16 v12; // dx
  PWSK_CLIENT Client; // rcx
  const WSK_PROVIDER_DISPATCH *Dispatch; // rax
  int v15; // eax
  __int64 *Information; // r15
  __int64 v17; // r13
  __int128 v18; // xmm0
  _IO_STACK_LOCATION *v19; // rax
  int v20; // r9d
  _IO_STACK_LOCATION *v21; // rax
  KIRQL v22; // di
  _KEVENT Event; // [rsp+60h] [rbp-39h] BYREF
  __int128 v24; // [rsp+78h] [rbp-21h] BYREF
  _WORD v25[10]; // [rsp+88h] [rbp-11h] BYREF
  GUID v26; // [rsp+9Ch] [rbp+3h]

  v3 = (_IRP *)a2[5];
  v4 = (LONG *)(a2[4] + 32LL);
  v24 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v6 = ExAcquireSpinLockExclusive(v4 + 3);
  v7 = v6;
  if ( *((_BYTE *)v4 + 9) )
  {
    FseFreeSocketOpContext(a2);
    ExReleaseSpinLockExclusive(v4 + 3, v7);
    return;
  }
  ExReleaseSpinLockExclusive(v4 + 3, v6);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( *(_QWORD *)v4 )
  {
    IoReuseIrp(v3, STATUS_UNSUCCESSFUL);
    CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)FseWskSyncIrpCompletionRoutine;
    CurrentStackLocation[-1].Context = &Event;
    CurrentStackLocation[-1].Control = -32;
    (*(void (__fastcall **)(_QWORD, _IRP *))(**(_QWORD **)v4 + 8LL))(*(_QWORD *)v4, v3);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    *(_QWORD *)v4 = 0LL;
    IoReuseIrp(v3, STATUS_UNSUCCESSFUL);
  }
  else
  {
    Client = a1->Client;
    *(_QWORD *)&v24 = &NPI_WSK_INTERFACE_ID;
    Dispatch = a1->Dispatch;
    DWORD2(v24) = 512;
    v15 = ((__int64 (__fastcall *)(PWSK_CLIENT, __int64, __int64, __int128 *, _QWORD, _QWORD, _QWORD, _QWORD))Dispatch->WskControlClient)(
            Client,
            7LL,
            16LL,
            &v24,
            0LL,
            0LL,
            0LL,
            0LL);
    if ( v15 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_24;
      }
      Logger = WPP_GLOBAL_Control->Logger;
      v12 = 10;
      Status = v15;
      goto LABEL_13;
    }
  }
  v9 = v3->Tail.Overlay.CurrentStackLocation;
  v9[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)FseWskSyncIrpCompletionRoutine;
  v9[-1].Context = &Event;
  v9[-1].Control = -32;
  ((void (__fastcall *)(PWSK_CLIENT, __int64, __int64, __int64, int, LONG *, __int64 (__fastcall **)(int, int, int, int, __int64, __int64, __int64), _QWORD, _QWORD, _QWORD, _IRP *))a1->Dispatch->WskSocket)(
    a1->Client,
    34LL,
    1LL,
    1LL,
    1,
    v4,
    &FseWskClientListenDispatch,
    0LL,
    0LL,
    0LL,
    v3);
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  Status = v3->IoStatus.Status;
  if ( Status >= 0 )
  {
    Information = (__int64 *)v3->IoStatus.Information;
    v17 = *Information;
    memset(&v25[1], 0, 18);
    v25[0] = 34;
    v18 = *(_OWORD *)(*((_QWORD *)gPtClientGlobals + 14) + 24LL);
    v26 = GUID_PORTTRACKER_SERVICE_ID;
    *(_OWORD *)&v25[2] = v18;
    IoReuseIrp(v3, STATUS_UNSUCCESSFUL);
    v19 = v3->Tail.Overlay.CurrentStackLocation;
    v19[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)FseWskSyncIrpCompletionRoutine;
    v19[-1].Context = &Event;
    v19[-1].Control = -32;
    (*(void (__fastcall **)(__int64 *, _WORD *, _QWORD, _IRP *))(v17 + 16))(Information, v25, 0LL, v3);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v20 = v3->IoStatus.Status;
    if ( v20 >= 0 )
    {
      v22 = ExAcquireSpinLockExclusive(v4 + 3);
      *(_QWORD *)v4 = Information;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_0a12f294148937b26f56af8c799d2ea1_Traceguids, v4, a2);
      }
      ExReleaseSpinLockExclusive(v4 + 3, v22);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_0a12f294148937b26f56af8c799d2ea1_Traceguids, v20);
      }
      if ( Information )
      {
        *((_BYTE *)v4 + 8) = 1;
        IoReuseIrp(v3, STATUS_UNSUCCESSFUL);
        v21 = v3->Tail.Overlay.CurrentStackLocation;
        v21[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)FseWskSyncIrpCompletionRoutine;
        v21[-1].Context = &Event;
        v21[-1].Control = -32;
        (*(void (__fastcall **)(__int64 *, _IRP *))(v17 + 8))(Information, v3);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      }
    }
    goto LABEL_24;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
  {
    Logger = WPP_GLOBAL_Control->Logger;
    v12 = 11;
LABEL_13:
    WPP_SF_d(Logger, v12, (__int64)&WPP_0a12f294148937b26f56af8c799d2ea1_Traceguids, Status);
  }
LABEL_24:
  FseFreeSocketOpContext(a2);
}
