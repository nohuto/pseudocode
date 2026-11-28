/*
 * XREFs of USBPORT_Core_iInsertPriorityTransfer @ 0x1C0007B9C
 * Callers:
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000D470 (USBPORT_Core_QueueTransferUrb.c)
 * Callees:
 *     USBPORT_SetUSBDError @ 0x1C0005AC8 (USBPORT_SetUSBDError.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1C0005F80 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_TxSetState @ 0x1C0007530 (USBPORT_TxSetState.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00076C8 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C0008B50 (USBPORT_Xdpc_iSignal.c)
 */

__int64 __fastcall USBPORT_Core_iInsertPriorityTransfer(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rbx
  ULONG_PTR v3; // rdi
  __int64 v5; // rdx
  signed __int32 v6; // eax
  __int64 v7; // rcx
  ULONG_PTR v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  ULONG_PTR v12; // rax
  __int64 v13; // rcx
  signed __int32 v14; // eax
  ULONG_PTR v15; // rcx
  ULONG_PTR v17; // [rsp+48h] [rbp+10h] BYREF

  v17 = a2;
  v2 = *(_QWORD *)(a1 + 64);
  v3 = a2;
  USBPORT_AssertSig(v2);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = _InterlockedDecrement((volatile signed __int32 *)(v5 + 24));
    v3 = v17;
    v7 = *(_QWORD *)(v5 + 40) + 32LL * ((unsigned int)v6 & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_DWORD *)v7 = 812740169;
    *(_QWORD *)(v7 + 24) = v3;
  }
  USBPORT_AssertSig(v3);
  v8 = USBPORT_EndpointFromHandle(*(_QWORD *)(v3 + 440));
  USBPORT_AssertSig(v8);
  USBPORT_TxSetState(a1, v9, v3, 23, 1);
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
    v12 = v17;
    v13 = *(_QWORD *)(v10 + 40) + 32 * v11;
    *(_QWORD *)(v13 + 8) = 0LL;
    *(_DWORD *)v13 = 829517385;
    *(_QWORD *)(v13 + 16) = v8;
    *(_QWORD *)(v13 + 24) = v12;
  }
  v14 = _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 5256), 1u);
  v15 = v17;
  *(_DWORD *)(v17 + 360) = ++v14;
  *(_DWORD *)(v15 + 456) = v14;
  *(_DWORD *)(v15 + 200) = 0x40000000;
  USBPORT_SetUSBDError(*(_QWORD *)(v15 + 232), 0x40000000);
  USBPORT_Core_iInsertPriorityTransferDirect(a1, &v17, v2 + 4432);
  KeResetEvent((PRKEVENT)(v2 + 4448));
  return USBPORT_Xdpc_iSignal(a1, v2 + 3456);
}
