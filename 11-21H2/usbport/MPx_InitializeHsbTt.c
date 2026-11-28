/*
 * XREFs of MPx_InitializeHsbTt @ 0x1C002717C
 * Callers:
 *     USBPORT_InitializeTT @ 0x1C003AB64 (USBPORT_InitializeTT.c)
 * Callees:
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C0004B04 (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_SetUSBDError @ 0x1C0005AC8 (USBPORT_SetUSBDError.c)
 *     MPf_UsbxInitHsbTransactionTranslator @ 0x1C0026EE4 (MPf_UsbxInitHsbTransactionTranslator.c)
 *     init_tt @ 0x1C002C65C (init_tt.c)
 */

__int64 __fastcall MPx_InitializeHsbTt(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  _QWORD *v3; // rsi
  int v5; // eax
  unsigned int v8; // ecx
  _DWORD *Pool2; // rax
  int inited; // eax
  int v11; // eax
  __int64 v12; // rcx

  v2 = 0;
  v3 = (_QWORD *)(a2 + 88);
  *(_QWORD *)(a2 + 88) = 0LL;
  v5 = *(_DWORD *)(a1 + 1320);
  if ( (v5 & 0x10) == 0 )
    return 0LL;
  if ( (v5 & 0x400) != 0 )
    v8 = *(_DWORD *)(*(_QWORD *)(a1 + 1096) + 688LL);
  else
    v8 = USB2LIB_TtContextSize;
  if ( !v8 || a2 == -88 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    Pool2 = (_DWORD *)ExAllocatePool2(64LL, v8, 1885500277LL);
    if ( Pool2 )
    {
      *v3 = Pool2;
      if ( (*(_DWORD *)(a1 + 1320) & 0x400) != 0 )
      {
        inited = MPf_UsbxInitHsbTransactionTranslator((_QWORD *)a1, a2);
        v11 = USBPORT_MiniportStatus_TO_USBDStatus(inited);
        return (unsigned int)USBPORT_SetUSBDError(0LL, v11);
      }
      else
      {
        v12 = *(_QWORD *)(a1 + 5264) + 8LL;
        *Pool2 = 1953784428;
        init_tt(v12, Pool2 + 2);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v2;
}
