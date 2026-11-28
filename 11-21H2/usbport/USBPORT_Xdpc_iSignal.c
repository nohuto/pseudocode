/*
 * XREFs of USBPORT_Xdpc_iSignal @ 0x1C0008B50
 * Callers:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C00046D8 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_Core_iAbortEndpoint @ 0x1C000621C (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C0007B9C (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C0009680 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0009D80 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000A4C0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C000A820 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C000AF80 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C000B3D0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Core_iEndpointActive @ 0x1C000F534 (USBPORT_Core_iEndpointActive.c)
 *     USBPORT_Xdpc_Signal @ 0x1C0027670 (USBPORT_Xdpc_Signal.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x1C0030E28 (USBPORT_Split_iCompleteChildTransfer.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x1C00338B8 (USBPORT_Core_iClearTTBufferComplete.c)
 * Callees:
 *     USBPORT_Xdpc_iSetState @ 0x1C0004520 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 */

void __fastcall USBPORT_Xdpc_iSignal(__int64 a1, ULONG_PTR a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // r9d
  BOOLEAN v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // r8d
  BOOLEAN inserted; // al
  int *v16; // rdi
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a2 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x63706458uLL, 0LL);
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v5 = 828994392;
    *(_QWORD *)(v5 + 8) = a2;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = *(_DWORD *)(a2 + 316);
  if ( v6 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
      && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
    {
      inserted = KeInsertQueueDpc((PRKDPC)(a2 + 88), 0LL, 0LL);
      v16 = *(int **)(a1 + 64);
      v7 = inserted;
      USBPORT_AssertSig((ULONG_PTR)v16, *v16, 0x4F444648u);
      ++v16[1520];
    }
    else
    {
      v7 = KeInsertQueueDpc((PRKDPC)(a2 + 24), 0LL, 0LL);
    }
    if ( v7 )
    {
      v8 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v8 + 40) )
      {
        v9 = *(_QWORD *)(v8 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
        *(_DWORD *)v9 = 812929912;
        *(_QWORD *)(v9 + 8) = a2;
        *(_QWORD *)(v9 + 16) = 7LL;
        *(_QWORD *)(v9 + 24) = 2LL;
      }
      v10 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
      *(_DWORD *)(a2 + 320) = v10;
      v10 *= 2LL;
      *(_DWORD *)(a2 + 8 * v10 + 324) = 7;
      *(_DWORD *)(a2 + 8 * v10 + 328) = *(_DWORD *)(a2 + 316);
      *(_DWORD *)(a2 + 8 * v10 + 332) = 2;
      *(_DWORD *)(a2 + 316) = 2;
      return;
    }
    v6 = 4;
    v14 = 9;
LABEL_21:
    USBPORT_Xdpc_iSetState(a1, a2, v14, v6);
    return;
  }
  if ( v6 == 2 )
  {
LABEL_20:
    v14 = 7;
    goto LABEL_21;
  }
  if ( v6 != 3 )
  {
    if ( v6 <= 3 || v6 > 5 && v6 != 7 )
      return;
    goto LABEL_20;
  }
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 812929912;
    *(_QWORD *)(v12 + 8) = a2;
    *(_QWORD *)(v12 + 16) = 7LL;
    *(_QWORD *)(v12 + 24) = 4LL;
  }
  v13 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
  *(_DWORD *)(a2 + 320) = v13;
  v13 *= 2LL;
  *(_DWORD *)(a2 + 8 * v13 + 324) = 7;
  *(_DWORD *)(a2 + 8 * v13 + 328) = *(_DWORD *)(a2 + 316);
  *(_DWORD *)(a2 + 8 * v13 + 332) = 4;
  *(_DWORD *)(a2 + 316) = 4;
}
