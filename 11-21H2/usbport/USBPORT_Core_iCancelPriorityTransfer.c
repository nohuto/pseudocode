/*
 * XREFs of USBPORT_Core_iCancelPriorityTransfer @ 0x1C000EFE0
 * Callers:
 *     USBPORT_Core_TimeoutAllTransfers @ 0x1C0001160 (USBPORT_Core_TimeoutAllTransfers.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1C0005F80 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_Core_iAbortEndpoint @ 0x1C000621C (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C000B3D0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Core_iEndpointPaused @ 0x1C000F720 (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C00117B0 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x1C0030D2C (USBPORT_Split_iCancelParentTransfer.c)
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C00046D8 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_TxSetState @ 0x1C0007530 (USBPORT_TxSetState.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C000C3D0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_iSetGlobalEndpointState @ 0x1C0011780 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x1C0030D2C (USBPORT_Split_iCancelParentTransfer.c)
 *     USBPORT_FlushIsoTransfer @ 0x1C0031180 (USBPORT_FlushIsoTransfer.c)
 */

void __fastcall USBPORT_Core_iCancelPriorityTransfer(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rdi
  ULONG_PTR v5; // rdi
  int v6; // ecx
  int v7; // eax
  ULONG_PTR v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rdx
  unsigned int v22; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 440);
  if ( *(_DWORD *)(v2 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x66725045uLL, 0LL);
  v5 = *(_QWORD *)(v2 + 24);
  if ( *(_DWORD *)(v5 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x50456368uLL, 0LL);
  v6 = *(_DWORD *)(a2 + 112);
  if ( v6 == 8 )
    goto LABEL_4;
  v12 = v6 - 1;
  if ( !v12 )
  {
    USBPORT_Core_iCompleteTransfer(a1, 0LL, a2, -1073676288, 18, 5);
    return;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    USBPORT_TxSetState(a1, a2, a2, 18, 3);
    return;
  }
  v14 = v13 - 2;
  if ( v14 )
  {
    v15 = v14 - 3;
    if ( !v15 )
    {
LABEL_4:
      v7 = *(_DWORD *)(v5 + 96);
      if ( v7 == 8 )
      {
LABEL_5:
        v8 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v8 + 40) )
        {
          v9 = *(_QWORD *)(v8 + 40)
             + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
          *(_DWORD *)v9 = 812929908;
          *(_QWORD *)(v9 + 8) = a2;
          *(_QWORD *)(v9 + 16) = 18LL;
          *(_QWORD *)(v9 + 24) = 8LL;
          v8 = *(_QWORD *)(a1 + 64);
        }
        if ( *(_DWORD *)v8 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
        v10 = *(_DWORD *)(a2 + 112);
        if ( v10 == 1 || v10 == 4 )
          --*(_DWORD *)(v8 + 4368);
        v11 = ((unsigned __int8)*(_DWORD *)(a2 + 616) + 1) & 0xF;
        *(_DWORD *)(a2 + 616) = v11;
        v11 *= 2LL;
        *(_DWORD *)(a2 + 8 * v11 + 620) = 18;
        *(_DWORD *)(a2 + 8 * v11 + 624) = *(_DWORD *)(a2 + 112);
        *(_DWORD *)(a2 + 8 * v11 + 628) = 8;
        *(_DWORD *)(a2 + 112) = 8;
      }
      else
      {
        switch ( v7 )
        {
          case 2:
          case 5:
            goto LABEL_5;
          case 4:
            USBPORT_TxSetState(a1, 0x1C0000000LL, a2, 18, 8);
            USBPORT_iSetGlobalEndpointState(a1, v5, 8LL);
            break;
          case 6:
          case 7:
          case 11:
          case 12:
          case 13:
          case 14:
          case 15:
            v22 = 0;
            _InterlockedOr((volatile signed __int32 *)(a2 + 108), 1u);
            USBPORT_iSetGlobalEndpointStateTx(a1, v5, 0xFu, a2, 0LL, (__int64)&v22);
            if ( (*(_DWORD *)(a2 + 108) & 0x20) != 0 )
              USBPORT_FlushIsoTransfer(a1, v16, a2 + 352, *(_QWORD *)(a2 + 512));
            else
              *(_DWORD *)(a2 + 196) = v22;
            v17 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v17 + 40) )
            {
              v18 = *(_QWORD *)(v17 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
              *(_DWORD *)v18 = 812540259;
              *(_QWORD *)(v18 + 8) = v5;
              *(_QWORD *)(v18 + 16) = a2;
              *(_QWORD *)(v18 + 24) = v22;
            }
            USBPORT_Core_iCompleteTransfer(a1, 0LL, a2, -1073676288, 17, 6);
            break;
          default:
            return;
        }
      }
      return;
    }
    if ( v15 == 7 )
      USBPORT_Split_iCancelParentTransfer(a1);
  }
  else
  {
    v19 = (_QWORD *)(a2 + 280);
    v20 = *(_QWORD *)(a2 + 280);
    if ( *(_QWORD *)(v20 + 8) != a2 + 280 || (v21 = *(_QWORD **)(a2 + 288), (_QWORD *)*v21 != v19) )
      __fastfail(3u);
    *v21 = v20;
    *(_QWORD *)(v20 + 8) = v21;
    *v19 = 0LL;
    v19[1] = 0LL;
    USBPORT_Core_iCompleteTransfer(a1, 0LL, a2, -1073676288, 18, 6);
  }
}
