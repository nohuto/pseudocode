/*
 * XREFs of USBPORT_Core_iSubmitTransferToMiniport @ 0x1C000C050
 * Callers:
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C0009680 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0009D80 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C000AF80 (USBPORT_Core_UsbMapDpc_Worker.c)
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C00046D8 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C0004B04 (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_TxSetState @ 0x1C0007530 (USBPORT_TxSetState.c)
 *     USBPORT_Core_InitTimeout @ 0x1C000B910 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C000C3D0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_WmiLogEvent @ 0x1C002D2A4 (USBPORT_WmiLogEvent.c)
 */

__int64 __fastcall USBPORT_Core_iSubmitTransferToMiniport(__int64 a1, __int64 a2, ULONG_PTR a3, char a4)
{
  __int64 v5; // r8
  __int64 v9; // rcx
  ULONG_PTR v10; // rbp
  ULONG_PTR v11; // rbp
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  int v15; // ecx
  ULONG_PTR v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v25; // rcx
  int v26; // eax
  _QWORD *v27; // rbp
  __int64 v28; // rcx
  _QWORD *v29; // rcx
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  __int64 v32; // rcx
  _QWORD *v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  _QWORD *v37; // rax
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // r8
  int v43; // r9d
  int v44[4]; // [rsp+50h] [rbp-38h] BYREF
  int v45; // [rsp+90h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 64);
  v45 = 0;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v9 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v9 = 811758963;
    *(_QWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = a3;
  }
  v10 = *(_QWORD *)(a3 + 440);
  if ( *(_DWORD *)(v10 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x66725045uLL, 0LL);
  v11 = *(_QWORD *)(v10 + 24);
  if ( *(_DWORD *)(v11 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v11, 0x50456368uLL, 0LL);
  v12 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 828536179;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = *(int *)(v11 + 96);
    *(_QWORD *)(v13 + 24) = a3;
  }
  v14 = *(_DWORD *)(v11 + 96);
  if ( v14 == 4 )
  {
    USBPORT_iSetGlobalEndpointStateTx(a1, v11, 16LL, a3, &v45, 0LL);
    v15 = v45;
  }
  else if ( v14 >= 2 && (v14 <= 3 || v14 == 7 || v14 == 11) )
  {
    v15 = 5;
    v45 = 5;
  }
  else
  {
    v34 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v34 + 40) )
    {
      v35 = *(_QWORD *)(v34 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
      *(_DWORD *)v35 = 845313395;
      *(_QWORD *)(v35 + 8) = a2;
      *(_QWORD *)(v35 + 16) = 0LL;
      *(_QWORD *)(v35 + 24) = a3;
    }
    v15 = 1;
    v45 = 1;
  }
  v16 = *(_QWORD *)(a1 + 64);
  if ( !v15 )
  {
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 812929908;
      *(_QWORD *)(v17 + 8) = a3;
      *(_QWORD *)(v17 + 16) = 7LL;
      *(_QWORD *)(v17 + 24) = 7LL;
      v16 = *(_QWORD *)(a1 + 64);
    }
    if ( *(_DWORD *)v16 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v16, 0x4F444648uLL, 0LL);
    v18 = *(_DWORD *)(a3 + 112);
    if ( v18 == 4 || v18 == 1 )
      --*(_DWORD *)(v16 + 4368);
    v19 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
    *(_DWORD *)(a3 + 616) = v19;
    v19 *= 2LL;
    *(_DWORD *)(a3 + 8 * v19 + 620) = 7;
    *(_DWORD *)(a3 + 8 * v19 + 624) = *(_DWORD *)(a3 + 112);
    *(_DWORD *)(a3 + 8 * v19 + 628) = 7;
    *(_DWORD *)(a3 + 112) = 7;
    if ( *(_QWORD *)(v11 + 304) == v11 + 304 )
      goto LABEL_16;
    v31 = (_QWORD *)(a3 + 280);
    v32 = *(_QWORD *)(a3 + 280);
    if ( *(_QWORD *)(v32 + 8) == a3 + 280 )
    {
      v33 = *(_QWORD **)(a3 + 288);
      if ( (_QWORD *)*v33 == v31 )
      {
        *v33 = v32;
        *(_QWORD *)(v32 + 8) = v33;
        *v31 = 0LL;
        *(_QWORD *)(a3 + 288) = 0LL;
LABEL_16:
        if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 2) != 0 )
        {
          v42 = *(_QWORD *)(a3 + 232);
          v43 = *(_DWORD *)(a3 + 108);
          *(GUID *)v44 = GUID_USB_TRANSFER_TRACING;
          USBPORT_WmiLogEvent(130, (int)v44, v42, v43, "Scheduling URB %p: devaddr=%d, func=%d, endpoint=%d", v42);
        }
        v20 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v20 + 40) )
        {
          v21 = *(_QWORD *)(v20 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
          *(_DWORD *)v21 = 1952609651;
          *(_QWORD *)(v21 + 8) = a3;
          *(_QWORD *)(v21 + 16) = *(unsigned int *)(a3 + 132);
          *(_QWORD *)(v21 + 24) = 0LL;
        }
        USBPORT_Core_InitTimeout(a1, a3 + 136, a3, *(_DWORD *)(a3 + 132));
        goto LABEL_20;
      }
    }
LABEL_35:
    __fastfail(3u);
  }
  if ( v15 == 1 )
  {
    if ( *(_QWORD *)(v16 + 40) )
    {
      v25 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v25 = 812929908;
      *(_QWORD *)(v25 + 8) = a3;
      *(_QWORD *)(v25 + 16) = 9LL;
      *(_QWORD *)(v25 + 24) = 4LL;
      v16 = *(_QWORD *)(a1 + 64);
    }
    if ( *(_DWORD *)v16 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v16, 0x4F444648uLL, 0LL);
    v26 = *(_DWORD *)(a3 + 112);
    if ( v26 != 4 && v26 != 1 )
      ++*(_DWORD *)(v16 + 4368);
    v27 = (_QWORD *)(v11 + 304);
    v28 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
    *(_DWORD *)(a3 + 616) = v28;
    v28 *= 2LL;
    *(_DWORD *)(a3 + 8 * v28 + 620) = 9;
    *(_DWORD *)(a3 + 8 * v28 + 624) = *(_DWORD *)(a3 + 112);
    *(_DWORD *)(a3 + 8 * v28 + 628) = 4;
    *(_DWORD *)(a3 + 112) = 4;
    if ( (_QWORD *)*v27 == v27 )
    {
      v29 = (_QWORD *)v27[1];
      v30 = (_QWORD *)(a3 + 280);
      if ( (_QWORD *)*v29 == v27 )
      {
        *v30 = v27;
        *(_QWORD *)(a3 + 288) = v29;
        *v29 = v30;
        v27[1] = v30;
        goto LABEL_20;
      }
      goto LABEL_35;
    }
  }
  else
  {
    if ( *(_QWORD *)(v16 + 40) )
    {
      v36 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v36 = 1700951411;
      *(_QWORD *)(v36 + 8) = v45;
      *(_QWORD *)(v36 + 16) = 0LL;
      *(_QWORD *)(v36 + 24) = a3;
      v15 = v45;
    }
    if ( *(_QWORD *)(v11 + 304) != v11 + 304 )
    {
      v37 = (_QWORD *)(a3 + 280);
      v38 = *(_QWORD *)(a3 + 280);
      if ( *(_QWORD *)(v38 + 8) != a3 + 280 )
        goto LABEL_35;
      v16 = *(_QWORD *)(a3 + 288);
      if ( *(_QWORD **)v16 != v37 )
        goto LABEL_35;
      *(_QWORD *)v16 = v38;
      *(_QWORD *)(v38 + 8) = v16;
      v15 = v45;
      *v37 = 0LL;
      *(_QWORD *)(a3 + 288) = 0LL;
    }
    if ( a4 )
    {
      v39 = USBPORT_MiniportStatus_TO_USBDStatus(v15);
      v40 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v40 + 40) )
      {
        v41 = *(_QWORD *)(v40 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
        *(_DWORD *)v41 = 1164080499;
        *(_QWORD *)(v41 + 8) = v45;
        *(_QWORD *)(v41 + 16) = v39;
        *(_QWORD *)(v41 + 24) = a3;
      }
      USBPORT_Core_iCompleteTransfer(a1, a2, a3, v39, 8, 11);
    }
    else
    {
      USBPORT_TxSetState(a1, v16, a3, 26, 11);
    }
  }
LABEL_20:
  v22 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v22 + 40) )
  {
    v23 = *(_QWORD *)(v22 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
    *(_DWORD *)v23 = 2019718515;
    *(_QWORD *)(v23 + 8) = a2;
    *(_QWORD *)(v23 + 16) = v45;
    *(_QWORD *)(v23 + 24) = a3;
  }
  return (unsigned int)v45;
}
