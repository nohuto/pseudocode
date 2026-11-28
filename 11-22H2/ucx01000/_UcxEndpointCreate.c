/*
 * XREFs of _UcxEndpointCreate @ 0x1C000B780
 * Callers:
 *     RootHub_AddEndpoint @ 0x1C00146A4 (RootHub_AddEndpoint.c)
 * Callees:
 *     Endpoint_CalculateMaximumTransferSize @ 0x1C000BEB0 (Endpoint_CalculateMaximumTransferSize.c)
 *     StateMachineEngine_Init @ 0x1C000BF50 (StateMachineEngine_Init.c)
 *     WPP_RECORDER_SF_qqqq @ 0x1C000C230 (WPP_RECORDER_SF_qqqq.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0017780 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxEndpointCreate(__int64 a1, __int64 a2, _QWORD *a3, __int128 *a4, _QWORD *a5)
{
  __int128 *v6; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // edi
  int v11; // edx
  int v12; // edx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int64 v16; // rsi
  __int64 v17; // rbx
  int v18; // edx
  int v19; // r8d
  int v20; // r9d
  __int64 v21; // r14
  __int64 v22; // r13
  int v23; // r10d
  __int64 v24; // r11
  _OWORD *v25; // rax
  int v26; // eax
  int v27; // r8d
  __int64 v28; // rcx
  __int64 *v29; // r15
  _QWORD *v30; // r13
  char v31; // cl
  char v32; // dl
  KSPIN_LOCK *v33; // rax
  KIRQL v34; // r8
  _QWORD *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rax
  char v39; // cl
  KSPIN_LOCK *v40; // rbx
  KIRQL v41; // al
  __int64 **v42; // rdx
  __int64 v43; // r14
  KSPIN_LOCK *SpinLock; // [rsp+50h] [rbp-61h]
  int v45; // [rsp+58h] [rbp-59h] BYREF
  __int64 v46; // [rsp+5Ch] [rbp-55h]
  int v47; // [rsp+64h] [rbp-4Dh]
  __int64 (__fastcall *v48)(); // [rsp+68h] [rbp-49h]
  int v49; // [rsp+70h] [rbp-41h]
  int v50; // [rsp+74h] [rbp-3Dh]
  __int64 v51; // [rsp+78h] [rbp-39h]
  __int64 v52; // [rsp+80h] [rbp-31h]
  void *v53; // [rsp+88h] [rbp-29h]
  __int128 v54; // [rsp+90h] [rbp-21h] BYREF
  __int128 v55; // [rsp+A0h] [rbp-11h]
  __int128 v56; // [rsp+B0h] [rbp-1h]
  __int64 v57; // [rsp+C0h] [rbp+Fh]
  char v58; // [rsp+118h] [rbp+67h]
  __int64 v59; // [rsp+120h] [rbp+6Fh] BYREF
  __int64 v60; // [rsp+128h] [rbp+77h]

  v58 = a2;
  v45 = 56;
  LODWORD(v57) = 0;
  v46 = 0LL;
  v47 = 0;
  v6 = a4;
  v52 = 0LL;
  *a5 = 0LL;
  v53 = off_1C002AA88;
  v8 = *a3;
  v49 = 1;
  v50 = 1;
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v9 = *(_QWORD *)(v8 + 8);
  v48 = Endpoint_EvtDestroyCallback;
  v51 = v9;
  if ( a4 && *((_DWORD *)a4 + 6) == 2 )
  {
    v13 = *a4;
    v6 = &v54;
    v49 = 2;
    v14 = a4[1];
    v54 = v13;
    v15 = a4[2];
    v55 = v14;
    DWORD2(v55) = 1;
    *(_QWORD *)&v14 = *((_QWORD *)a4 + 6);
    v56 = v15;
    v57 = v14;
  }
  v59 = 0LL;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, int *, __int64 *))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          &v45,
          &v59);
  if ( v10 >= 0 )
  {
    if ( v6 )
      v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, _QWORD))(WdfFunctions_01015 + 1624))(
              WdfDriverGlobals,
              v59,
              v6,
              0LL);
    if ( v10 >= 0 )
    {
      v16 = v59;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(int, int, int, int, __int64), __int64))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        a2,
        UcxEndpointCreate,
        921LL);
      v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v16,
              off_1C002AA88);
      v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              a2,
              off_1C002A8C0);
      v22 = *(_QWORD *)(v21 + 24);
      v60 = v22;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qqqq(
          WPP_GLOBAL_Control->DeviceExtension,
          v18,
          v19,
          v20,
          (unsigned int)"onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c",
          v22,
          v58,
          v16,
          v17);
      *(_DWORD *)v17 = 1885630021;
      *(_QWORD *)(v17 + 8) = v16;
      *(_QWORD *)(v17 + 64) = *(_QWORD *)(v21 + 24);
      *(_QWORD *)(v17 + 72) = v21;
      *(_DWORD *)(v17 + 32) = *(_DWORD *)(*a3 + 4LL);
      *(_QWORD *)(v17 + 48) = v17 + 16;
      *(_DWORD *)(v17 + 36) = Endpoint_CalculateMaximumTransferSize(v21, *a3);
      v25 = (_OWORD *)*a3;
      *(_OWORD *)(v17 + 96) = *(_OWORD *)(*a3 + 48LL);
      *(_OWORD *)(v17 + 112) = v25[4];
      *(_OWORD *)(v17 + 128) = v25[5];
      *(_OWORD *)(v17 + 144) = v25[6];
      *(_OWORD *)(v17 + 160) = v25[7];
      *(_OWORD *)(v17 + 176) = v25[8];
      if ( *(_BYTE *)(*a3 + 144LL) == 1 )
      {
        v26 = StateMachineEngine_Init(
                v23,
                (int)v17 + 288,
                v16,
                v17,
                19,
                (__int64)&UcxEndpointStateTable,
                (__int64)Etw_UcxEndpointStateMachineEvent,
                (__int64)Etw_UcxEndpointStateMachineTransition,
                *(_DWORD *)(v22 + 1224) == 2);
        v10 = v26;
        if ( v26 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v12) = 2;
            WPP_RECORDER_SF_qd(
              WPP_GLOBAL_Control->DeviceExtension,
              v12,
              2,
              17,
              (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
              v17,
              v26);
          }
          goto LABEL_28;
        }
        *(_BYTE *)(v17 + 677) |= 1u;
        *(_BYTE *)(v17 + 763) = 1;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(int, int, int, int, __int64), __int64, const char *))(WdfFunctions_01015 + 1640))(
          WdfDriverGlobals,
          v16,
          UcxEndpointCreate,
          982LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
        v24 = v17 + 16;
      }
      else
      {
        *(_BYTE *)(v17 + 763) = 0;
      }
      if ( *(_DWORD *)(*a3 + 4LL) == 2 )
      {
        *(_QWORD *)(v21 + 240) = v17;
        *(_QWORD *)(v21 + 248) = v24;
      }
      v27 = *(_DWORD *)(*a3 + 16LL);
      *(_DWORD *)(v17 + 28) = v27;
      v28 = *a3;
      *(_DWORD *)(v17 + 756) = *(_DWORD *)(*a3 + 20LL);
      *(_WORD *)(v17 + 760) = *(_WORD *)(v28 + 24);
      *(_BYTE *)(v17 + 762) = *(_BYTE *)(v28 + 26);
      if ( v27 != 1 )
      {
        *(_BYTE *)(v17 + 25) = *(char *)(v17 + 758) < 0;
        if ( v27 == 3 )
        {
          if ( *(_DWORD *)(*(_QWORD *)(v17 + 72) + 260LL) <= 1u )
          {
            *(_DWORD *)(v17 + 40) = 255;
            *(_DWORD *)(v17 + 44) = 8;
          }
          else
          {
            v39 = *(_BYTE *)(v17 + 762) - 1;
            *(_DWORD *)(v17 + 40) = 1024;
            *(_DWORD *)(v17 + 44) = 1 << v39;
          }
        }
      }
      v29 = (__int64 *)(v17 + 272);
      *(_BYTE *)(v17 + 765) = *(_BYTE *)(v22 + 1137);
      v30 = (_QWORD *)(v17 + 192);
      v31 = *(_BYTE *)(v17 + 765);
      if ( (unsigned int)(v27 - 3) <= 1 )
        v31 = 0;
      *(_BYTE *)(v17 + 765) = v31;
      v32 = v31;
      if ( *(_DWORD *)(v21 + 260) > 1u )
        v32 = 0;
      *(_BYTE *)(v17 + 765) = v32;
      v33 = (KSPIN_LOCK *)(v60 + 488);
      SpinLock = (KSPIN_LOCK *)(v60 + 488);
      *(_BYTE *)(v17 + 765) = *(_QWORD *)(v21 + 264) != 0LL ? v32 : 0;
      *(_QWORD *)(v17 + 216) = 0LL;
      *(_QWORD *)(v17 + 208) = 0LL;
      *(_QWORD *)(v17 + 232) = 0LL;
      *(_QWORD *)(v17 + 224) = 0LL;
      *(_QWORD *)(v17 + 200) = 0LL;
      *v30 = 0LL;
      *(_QWORD *)(v17 + 264) = 0LL;
      *(_QWORD *)(v17 + 256) = 0LL;
      *(_QWORD *)(v17 + 280) = 0LL;
      *v29 = 0LL;
      v34 = KeAcquireSpinLockRaiseToDpc(v33);
      if ( *(_BYTE *)(v21 + 396) )
      {
        v10 = -1073741667;
      }
      else
      {
        v35 = (_QWORD *)(v21 + 80);
        v36 = *(_QWORD *)(v21 + 80);
        if ( *(_QWORD *)(v36 + 8) != v21 + 80 )
          goto LABEL_53;
        v37 = v60;
        *v30 = v36;
        *(_QWORD *)(v17 + 200) = v35;
        *(_QWORD *)(v36 + 8) = v30;
        *v35 = v30;
        ++*(_DWORD *)(v37 + 500);
      }
      KeReleaseSpinLock(SpinLock, v34);
      if ( v10 < 0 )
      {
LABEL_28:
        if ( v16 )
        {
          if ( *(_BYTE *)(v17 + 763) == 1 )
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(int, int, int, int, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
              WdfDriverGlobals,
              v16,
              UcxEndpointCreate,
              1136LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v16);
        }
        goto LABEL_38;
      }
      if ( !*(_BYTE *)(v21 + 401) )
        goto LABEL_37;
      v40 = (KSPIN_LOCK *)(v21 + 128);
      v41 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v21 + 128));
      if ( *v29 || v29[1] )
      {
LABEL_52:
        KeReleaseSpinLock(v40, v41);
LABEL_37:
        *a5 = v16;
        *(_QWORD *)(*a3 + 40LL) = v16;
        *a3 = 0LL;
        goto LABEL_38;
      }
      v42 = *(__int64 ***)(v21 + 120);
      v43 = v21 + 112;
      if ( *v42 == (__int64 *)v43 )
      {
        *v29 = v43;
        v29[1] = (__int64)v42;
        *v42 = v29;
        *(_QWORD *)(v43 + 8) = v29;
        goto LABEL_52;
      }
LABEL_53:
      __fastfail(3u);
    }
  }
  v11 = v59;
  if ( v59 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v11,
      2,
      15,
      (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
      v10);
LABEL_38:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v12) = 5;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        2,
        18,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
        v10);
    }
  }
  return (unsigned int)v10;
}
