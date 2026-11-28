/*
 * XREFs of USBPORTSVC_CompleteTransfer @ 0x1C0017450
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Xdpc_iSetState @ 0x1C0004520 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x1C00046D8 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_iSetGlobalEndpointState @ 0x1C0011780 (USBPORT_iSetGlobalEndpointState.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     USBPORT_WmiLogEvent @ 0x1C002D2A4 (USBPORT_WmiLogEvent.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x1C0030E28 (USBPORT_Split_iCompleteChildTransfer.c)
 */

__int64 __fastcall USBPORTSVC_CompleteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  __int64 v5; // rdx
  __int64 v6; // r15
  __int64 v8; // r11
  __int64 v9; // r14
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  ULONG_PTR v17; // rax
  ULONG_PTR v18; // r12
  bool v19; // zf
  ULONG_PTR v20; // rsi
  ULONG_PTR v21; // rax
  ULONG_PTR v22; // r13
  _DWORD *v23; // rcx
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  ULONG_PTR v29; // rsi
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // r9d
  BOOLEAN v33; // r15
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 result; // rax
  _QWORD *v38; // rcx
  __int64 v39; // rdx
  ULONG_PTR v40; // r13
  __int64 v41; // rcx
  int v42; // edx
  _QWORD *v43; // rcx
  __int64 v44; // rdx
  _QWORD *v45; // rax
  __int64 v46; // r8
  int v47; // r8d
  BOOLEAN inserted; // al
  int *v49; // rdi
  _QWORD *v50; // rbx
  _QWORD *v51; // rcx
  __int64 v52; // [rsp+50h] [rbp-88h]
  _QWORD *v53; // [rsp+58h] [rbp-80h]
  __int64 v54; // [rsp+60h] [rbp-78h]
  int v55[4]; // [rsp+70h] [rbp-68h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+80h] [rbp-58h] BYREF

  v5 = a1 - 7168;
  v6 = a4;
  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
  v8 = v5 + 2544;
  v9 = *(_QWORD *)(v5 + 16);
  v52 = v5 + 2544;
  v10 = *(_QWORD *)(v9 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 1416654179;
    *(_QWORD *)(v11 + 8) = a5;
    *(_QWORD *)(v11 + 16) = a4;
    *(_QWORD *)(v11 + 24) = a3;
  }
  v12 = a3 - 352;
  if ( *(_DWORD *)(a3 - 304) != 1131967060 )
    goto LABEL_78;
  v13 = *(_QWORD *)(v5 + 976);
  if ( v13 != v12 && v13 )
  {
    v8 = 0LL;
    v52 = 0LL;
  }
  _InterlockedOr((volatile signed __int32 *)(a3 - 244), 0x200u);
  v14 = *(_QWORD *)(v9 + 64);
  v15 = *(_QWORD *)(a3 - 120);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v16 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v16 = 1433431395;
    *(_QWORD *)(v16 + 8) = *(_QWORD *)(v5 + 976);
    *(_QWORD *)(v16 + 16) = v12;
    *(_QWORD *)(v16 + 24) = v15;
  }
  v17 = *(_QWORD *)(a3 + 88);
  if ( *(_DWORD *)(v17 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v17, 0x66725045uLL, 0LL);
  v18 = *(_QWORD *)(v17 + 24);
  if ( *(_DWORD *)(v18 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v18, 0x50456368uLL, 0LL);
  v19 = *(_DWORD *)(a3 - 300) == 2;
  *(_DWORD *)(a3 - 156) = a5;
  if ( v19 && a5 < *(_DWORD *)(a3 + 4) )
  {
    v38 = *(_QWORD **)(a3 + 128);
    v53 = v38;
    v54 = *(_QWORD *)(a3 + 80) + 464LL;
    if ( v38 != (_QWORD *)v54 )
    {
      do
      {
        v39 = *(_QWORD *)(v9 + 64);
        v40 = (ULONG_PTR)(v38 - 60);
        if ( *(_QWORD *)(v39 + 40) )
        {
          v41 = *(_QWORD *)(v39 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32));
          *(_DWORD *)v41 = 812674403;
          *(_QWORD *)(v41 + 8) = v40;
          *(_QWORD *)(v41 + 16) = 0LL;
          *(_QWORD *)(v41 + 24) = 0LL;
        }
        USBPORT_AssertSig(v40, *(_DWORD *)(v40 + 48), 0x43787254u);
        v42 = *(_DWORD *)(v40 + 112);
        v38 = (_QWORD *)*v53;
        v53 = (_QWORD *)*v53;
        if ( (unsigned int)(v42 - 7) > 1 )
        {
          if ( v42 == 4 )
          {
            v43 = (_QWORD *)(v40 + 280);
            v44 = *(_QWORD *)(v40 + 280);
            if ( *(_QWORD *)(v44 + 8) != v40 + 280 )
              goto LABEL_77;
            v45 = *(_QWORD **)(v40 + 288);
            if ( (_QWORD *)*v45 != v43 )
              goto LABEL_77;
            *v45 = v44;
            *(_QWORD *)(v44 + 8) = v45;
            *v43 = 0LL;
            *(_QWORD *)(v40 + 288) = 0LL;
          }
          USBPORT_Core_iCompleteTransfer(v9, v52, v40, v6, 14, 12);
          v38 = v53;
        }
      }
      while ( v38 != (_QWORD *)v54 );
      v8 = v52;
    }
  }
  if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 2) != 0 )
  {
    v46 = *(_QWORD *)(a3 - 120);
    *(GUID *)v55 = GUID_USB_TRANSFER_TRACING;
    USBPORT_WmiLogEvent(
      131,
      (int)v55,
      v46,
      a5,
      "Transfer completed by miniport URB %p: devaddr=%d, func=%d, endpoint=%d",
      v46);
    v8 = v52;
  }
  v20 = *(_QWORD *)(v9 + 64);
  if ( *(_DWORD *)v20 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v20, 0x4F444648uLL, 0LL);
  if ( *(_DWORD *)(a3 - 304) != 1131967060 )
LABEL_78:
    KeBugCheckEx(0xFEu, 6uLL, a3 - 352, 0x43787254uLL, 0LL);
  if ( *(_DWORD *)(a3 - 300) == 2 )
    return USBPORT_Split_iCompleteChildTransfer(v9, v8, a3 - 352, (unsigned int)v6, 19, 9);
  v21 = *(_QWORD *)(a3 + 88);
  if ( *(_DWORD *)(v21 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v21, 0x66725045uLL, 0LL);
  v22 = *(_QWORD *)(v21 + 24);
  if ( *(_DWORD *)(v22 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v22, 0x50456368uLL, 0LL);
  v23 = *(_DWORD **)(v9 + 64);
  if ( *(_QWORD *)(v20 + 40) )
  {
    v24 = *(_QWORD *)(v20 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
    *(_DWORD *)v24 = 812929908;
    *(_QWORD *)(v24 + 8) = v12;
    *(_QWORD *)(v24 + 16) = 19LL;
    *(_QWORD *)(v24 + 24) = 9LL;
    v23 = *(_DWORD **)(v9 + 64);
    if ( *v23 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v9 + 64), 0x4F444648uLL, 0LL);
  }
  v25 = *(_DWORD *)(a3 - 240);
  if ( v25 == 1 || v25 == 4 )
    --v23[1092];
  v26 = ((unsigned __int8)*(_DWORD *)(a3 + 264) + 1) & 0xF;
  *(_DWORD *)(a3 + 264) = v26;
  v26 *= 2LL;
  *(_DWORD *)(a3 + 8 * v26 + 268) = 19;
  *(_DWORD *)(a3 + 8 * v26 + 272) = *(_DWORD *)(a3 - 240);
  *(_DWORD *)(a3 + 8 * v26 + 276) = 9;
  *(_DWORD *)(a3 - 240) = 9;
  *(_DWORD *)(a3 - 152) = v6;
  v27 = *(_QWORD *)(v9 + 64);
  if ( *(_QWORD *)(v27 + 40) )
  {
    v28 = *(_QWORD *)(v27 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
    *(_DWORD *)v28 = 812937315;
    *(_QWORD *)(v28 + 8) = v6;
    *(_QWORD *)(v28 + 16) = v22;
    *(_QWORD *)(v28 + 24) = v12;
  }
  v29 = v20 + 3000;
  if ( *(_DWORD *)(v29 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, v29, 0x63706458uLL, 0LL);
  v30 = *(_QWORD *)(v9 + 64);
  if ( *(_QWORD *)(v30 + 40) )
  {
    v31 = *(_QWORD *)(v30 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
    *(_DWORD *)v31 = 828994392;
    *(_QWORD *)(v31 + 8) = v29;
    *(_QWORD *)(v31 + 16) = 0LL;
    *(_QWORD *)(v31 + 24) = 0LL;
  }
  v32 = *(_DWORD *)(v29 + 316);
  if ( v32 != 1 )
  {
    if ( v32 != 2 )
    {
      if ( v32 == 3 )
      {
        v47 = 7;
LABEL_72:
        v32 = 4;
        goto LABEL_73;
      }
      if ( v32 <= 3 || v32 > 5 && v32 != 7 )
        goto LABEL_36;
    }
    v47 = 7;
LABEL_73:
    USBPORT_Xdpc_iSetState(v9, v29, v47, v32);
    goto LABEL_36;
  }
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
    && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
  {
    inserted = KeInsertQueueDpc((PRKDPC)(v29 + 88), 0LL, 0LL);
    v49 = *(int **)(v9 + 64);
    v33 = inserted;
    USBPORT_AssertSig((ULONG_PTR)v49, *v49, 0x4F444648u);
    ++v49[1520];
  }
  else
  {
    v33 = KeInsertQueueDpc((PRKDPC)(v29 + 24), 0LL, 0LL);
  }
  if ( !v33 )
  {
    v47 = 9;
    goto LABEL_72;
  }
  v34 = *(_QWORD *)(v9 + 64);
  if ( *(_QWORD *)(v34 + 40) )
  {
    v35 = *(_QWORD *)(v34 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
    *(_DWORD *)v35 = 812929912;
    *(_QWORD *)(v35 + 8) = v29;
    *(_QWORD *)(v35 + 16) = 7LL;
    *(_QWORD *)(v35 + 24) = 2LL;
  }
  v36 = ((unsigned __int8)*(_DWORD *)(v29 + 320) + 1) & 7;
  *(_DWORD *)(v29 + 320) = v36;
  v36 *= 2LL;
  *(_DWORD *)(v29 + 8 * v36 + 324) = 7;
  *(_DWORD *)(v29 + 8 * v36 + 328) = *(_DWORD *)(v29 + 316);
  *(_DWORD *)(v29 + 8 * v36 + 332) = 2;
  *(_DWORD *)(v29 + 316) = 2;
LABEL_36:
  result = *(unsigned int *)(a3 - 244);
  if ( (result & 1) != 0 && (*(_DWORD *)(v22 + 32) & 0x1000) != 0 )
  {
    v50 = (_QWORD *)(a3 - 40);
    v51 = *(_QWORD **)(v22 + 384);
    if ( *v51 != v22 + 376 )
LABEL_77:
      __fastfail(3u);
    v50[1] = v51;
    *v50 = v22 + 376;
    *v51 = v50;
    *(_QWORD *)(v22 + 384) = v50;
    return USBPORT_iSetGlobalEndpointState(v9, v22, 0x15u);
  }
  return result;
}
