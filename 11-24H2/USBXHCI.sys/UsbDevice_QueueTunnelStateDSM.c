/*
 * XREFs of UsbDevice_QueueTunnelStateDSM
 * Callers:
 *     UsbDevice_UcxEvtUpdate
 *     UsbDevice_UpdateCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     Debug_FreAssertMsg
 *     WPP_RECORDER_SF_d
 */

char __fastcall UsbDevice_QueueTunnelStateDSM(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 *v7; // rax
  _QWORD *v8; // rax
  __int128 v10; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+40h] [rbp-40h]
  _BYTE v12[24]; // [rsp+48h] [rbp-38h] BYREF
  int v13; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+64h] [rbp-1Ch]
  __int64 v15; // [rsp+68h] [rbp-18h]
  __int64 v16; // [rsp+70h] [rbp-10h]
  void *v17; // [rsp+78h] [rbp-8h]
  __int64 v18; // [rsp+90h] [rbp+10h] BYREF

  v18 = 0LL;
  v4 = *(_DWORD *)(a2 + 24) >> 7;
  LOBYTE(v4) = v4 & 1;
  DWORD1(v10) = 0;
  *(_DWORD *)&v12[4] = 0;
  Debug_FreAssertMsg(
    "Attempting to queue Tunnel State DSM without an update to the tunnel state",
    v4,
    "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
    1741LL);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(v5 + 744) >> 28;
  LOBYTE(v6) = (*(_QWORD *)(v5 + 744) & 0x10000000LL) != 0;
  Debug_FreAssertMsg(
    "Attempting to queue Tunnel State DSM on an unsupported machine",
    v6,
    "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
    1742LL);
  v11 = 0LL;
  v10 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x43 )
    {
      LODWORD(v10) = -1;
    }
    else
    {
      LODWORD(v10) = *(_DWORD *)(WdfStructures + 536);
    }
  }
  else
  {
    LODWORD(v10) = 24;
  }
  v16 = 0LL;
  *((_QWORD *)&v10 + 1) = UsbDevice_RunUpdateTunnelStateDsm;
  LOBYTE(v11) = 1;
  memset(&v12[4], 0, 20);
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      *(_DWORD *)v12 = -1;
    }
    else
    {
      *(_DWORD *)v12 = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    *(_DWORD *)v12 = 56;
  }
  v17 = off_14006F0E0;
  v7 = *(__int64 **)(a1 + 8);
  v13 = 1;
  v14 = 1;
  v15 = *v7;
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _BYTE *, __int64 *))(WdfFunctions_01033 + 3032))(
         WdfDriverGlobals,
         &v10,
         v12,
         &v18) < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0xCu,
        0x21u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *(_DWORD *)(a1 + 44),
        v10,
        v11,
        *(_OWORD *)v12,
        *(_QWORD *)&v12[16]);
    }
    *(_BYTE *)(a2 + 67) = 4;
    return 0;
  }
  else
  {
    v8 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     v18,
                     off_14006F0E0);
    v8[2] = *(_QWORD *)(a1 + 432);
    *v8 = a1;
    v8[1] = a2;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3040))(WdfDriverGlobals, v18);
    return 1;
  }
}
