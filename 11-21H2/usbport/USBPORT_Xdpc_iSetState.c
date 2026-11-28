/*
 * XREFs of USBPORT_Xdpc_iSetState @ 0x1C0004520
 * Callers:
 *     USBPORT_TxCsqInsertIrpEx @ 0x1C0005B50 (USBPORT_TxCsqInsertIrpEx.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C0008B50 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C000A820 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Xdpc_End @ 0x1C000BB30 (USBPORT_Xdpc_End.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C00165E0 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C0016850 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C0016AC0 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C0016D30 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_IsrDpc @ 0x1C0016FA0 (USBPORT_IsrDpc.c)
 *     USBPORTSVC_CompleteTransfer @ 0x1C0017450 (USBPORTSVC_CompleteTransfer.c)
 *     USBPORT_Xdpc_Disable @ 0x1C0027428 (USBPORT_Xdpc_Disable.c)
 *     USBPORT_Xdpc_Enable @ 0x1C00274CC (USBPORT_Xdpc_Enable.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x1C00094E0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_IsLinked @ 0x1C00339D4 (USBPORT_IsLinked.c)
 */

__int64 __fastcall USBPORT_Xdpc_iSetState(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v5; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r10

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v7 = 812929912;
    *(_QWORD *)(v7 + 8) = a2;
    *(_QWORD *)(v7 + 16) = a3;
    *(_QWORD *)(v7 + 24) = a4;
  }
  v8 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
  *(_DWORD *)(a2 + 320) = v8;
  v9 = 2 * v8;
  *(_DWORD *)(a2 + 8 * v9 + 324) = a3;
  *(_DWORD *)(a2 + 8 * v9 + 328) = *(_DWORD *)(a2 + 316);
  *(_DWORD *)(a2 + 8 * v9 + 332) = a4;
  *(_DWORD *)(a2 + 316) = a4;
  if ( a4 == 7 )
  {
    v11 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 846484344;
      *(_QWORD *)(v12 + 8) = a2;
      *(_QWORD *)(v12 + 16) = a3;
      *(_QWORD *)(v12 + 24) = a2 + 240;
    }
    if ( (unsigned __int8)USBPORT_IsLinked(a2 + 240) )
    {
      LOBYTE(v14) = 1;
      USBPORT_Core_DecIoRequestCount(v15, v13, v14);
    }
  }
  return *(unsigned int *)(a2 + 8 * v9 + 328);
}
