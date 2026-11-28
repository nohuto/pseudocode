/*
 * XREFs of FseWskSetupListeningSocket @ 0x1C01CE11C
 * Callers:
 *     FseWskOpStartListen @ 0x1C01CDFB0 (FseWskOpStartListen.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     WPP_SF_qq @ 0x1C0167414 (WPP_SF_qq.c)
 *     FseFreeSocketOpContext @ 0x1C01D0264 (FseFreeSocketOpContext.c)
 */

void __fastcall FseWskSetupListeningSocket(_QWORD *a1, _QWORD *a2)
{
  __int64 v3; // rdi
  volatile LONG *v4; // rbx
  KIRQL v6; // al
  KIRQL v7; // r15
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // r9d
  __int64 v11; // rcx
  unsigned __int16 v12; // dx
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  __int64 *v16; // r15
  __int64 v17; // r13
  __int128 v18; // xmm0
  __int64 v19; // rax
  int v20; // r9d
  __int64 v21; // rax
  KIRQL v22; // di
  struct _KEVENT Event; // [rsp+60h] [rbp-39h] BYREF
  __int128 v24; // [rsp+78h] [rbp-21h] BYREF
  _WORD v25[10]; // [rsp+88h] [rbp-11h] BYREF
  GUID v26; // [rsp+9Ch] [rbp+3h]

  v3 = a2[5];
  v4 = (volatile LONG *)(a2[4] + 32LL);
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
    IoReuseIrp((PIRP)v3, -1073741823);
    v8 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v8 - 16) = &FseWskSyncIrpCompletionRoutine;
    *(_QWORD *)(v8 - 8) = &Event;
    *(_BYTE *)(v8 - 69) = -32;
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v4 + 8LL))(*(_QWORD *)v4, v3);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    *(_QWORD *)v4 = 0LL;
    IoReuseIrp((PIRP)v3, -1073741823);
  }
  else
  {
    v13 = *a1;
    *(_QWORD *)&v24 = &NPI_WSK_INTERFACE_ID;
    v14 = a1[1];
    DWORD2(v24) = 512;
    v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int128 *, _QWORD, _QWORD, _QWORD, _QWORD))(v14 + 24))(
            v13,
            7LL,
            16LL,
            &v24,
            0LL,
            0LL,
            0LL,
            0LL);
    if ( v15 < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
        goto LABEL_24;
      v11 = *((_QWORD *)WPP_GLOBAL_Control + 3);
      v12 = 10;
      v10 = v15;
      goto LABEL_13;
    }
  }
  v9 = *(_QWORD *)(v3 + 184);
  *(_QWORD *)(v9 - 16) = &FseWskSyncIrpCompletionRoutine;
  *(_QWORD *)(v9 - 8) = &Event;
  *(_BYTE *)(v9 - 69) = -32;
  (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, int, volatile LONG *, __int64 (__fastcall **)(int, int, int, int, __int64, __int64, __int64), _QWORD, _QWORD, _QWORD, __int64))(a1[1] + 8LL))(
    *a1,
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
  v10 = *(_DWORD *)(v3 + 48);
  if ( v10 >= 0 )
  {
    v16 = *(__int64 **)(v3 + 56);
    v17 = *v16;
    memset(&v25[1], 0, 18);
    v25[0] = 34;
    v18 = *(_OWORD *)(*((_QWORD *)gPtClientGlobals + 14) + 24LL);
    v26 = GUID_PORTTRACKER_SERVICE_ID;
    *(_OWORD *)&v25[2] = v18;
    IoReuseIrp((PIRP)v3, -1073741823);
    v19 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v19 - 16) = &FseWskSyncIrpCompletionRoutine;
    *(_QWORD *)(v19 - 8) = &Event;
    *(_BYTE *)(v19 - 69) = -32;
    (*(void (__fastcall **)(__int64 *, _WORD *, _QWORD, __int64))(v17 + 16))(v16, v25, 0LL, v3);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v20 = *(_DWORD *)(v3 + 48);
    if ( v20 >= 0 )
    {
      v22 = ExAcquireSpinLockExclusive(v4 + 3);
      *(_QWORD *)v4 = v16;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_0a12f294148937b26f56af8c799d2ea1_Traceguids,
          v4,
          a2);
      ExReleaseSpinLockExclusive(v4 + 3, v22);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_0a12f294148937b26f56af8c799d2ea1_Traceguids,
          v20);
      if ( v16 )
      {
        *((_BYTE *)v4 + 8) = 1;
        IoReuseIrp((PIRP)v3, -1073741823);
        v21 = *(_QWORD *)(v3 + 184);
        *(_QWORD *)(v21 - 16) = &FseWskSyncIrpCompletionRoutine;
        *(_QWORD *)(v21 - 8) = &Event;
        *(_BYTE *)(v21 - 69) = -32;
        (*(void (__fastcall **)(__int64 *, __int64))(v17 + 8))(v16, v3);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      }
    }
    goto LABEL_24;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    v11 = *((_QWORD *)WPP_GLOBAL_Control + 3);
    v12 = 11;
LABEL_13:
    WPP_SF_d(v11, v12, (__int64)&WPP_0a12f294148937b26f56af8c799d2ea1_Traceguids, v10);
  }
LABEL_24:
  FseFreeSocketOpContext(a2);
}
