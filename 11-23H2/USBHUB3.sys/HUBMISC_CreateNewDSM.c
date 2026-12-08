/*
 * XREFs of HUBMISC_CreateNewDSM
 * Callers:
 *     HUBPSM30_CreatingDeviceInConnectedWithResetInProgress
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall HUBMISC_CreateNewDSM(__int64 *a1)
{
  __int64 v2; // rdi
  NTSTATUS v3; // r13d
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // r12
  int v11; // eax
  USHORT v12; // r9
  __int64 v13; // rax
  __int64 v14; // rcx
  PEX_TIMER Timer; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // eax
  unsigned int v20; // ebx
  _EX_TIMER *v21; // rcx
  LPGUID MessageGuid; // [rsp+28h] [rbp-49h]
  char v24[8]; // [rsp+30h] [rbp-41h]
  __int128 v25; // [rsp+48h] [rbp-29h] BYREF
  __int128 v26; // [rsp+58h] [rbp-19h]
  __int64 v27; // [rsp+68h] [rbp-9h]
  __int128 v28; // [rsp+70h] [rbp-1h] BYREF
  __int64 (__fastcall *v29)(__int64); // [rsp+80h] [rbp+Fh]
  __int64 v30; // [rsp+88h] [rbp+17h]
  __int128 v31; // [rsp+90h] [rbp+1Fh]
  void *v32; // [rsp+A0h] [rbp+2Fh]
  __int64 v33; // [rsp+E0h] [rbp+6Fh] BYREF

  HIDWORD(v30) = 1;
  v33 = 0LL;
  v28 = 0x38uLL;
  *((_QWORD *)&v31 + 1) = 0LL;
  v2 = 0LL;
  LODWORD(v27) = 0;
  v3 = STATUS_UNSUCCESSFUL;
  v32 = off_1C006A0D0;
  v25 = 0LL;
  v26 = 0LL;
  *(_QWORD *)&v31 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *))(WdfFunctions_01015 + 1632))(
                      WdfDriverGlobals,
                      a1);
  LODWORD(v30) = 2;
  v29 = HUBMISC_EvtDsmDestroy;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64 *))(WdfFunctions_01015 + 1656))(
         WdfDriverGlobals,
         &v28,
         &v33);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d((PVOID)a1[179], 2u, 4u, 0x2Eu, &WPP_e2814ce68acd3358790befd2e896c442_Traceguids, v4);
    }
    v33 = 0LL;
    goto LABEL_33;
  }
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, a1);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    v6,
    "DSM Create Tag",
    6924LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubmisc.c");
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v33,
         off_1C006A0D0);
  memset((void *)v2, 0, 0xAA8uLL);
  if ( (*(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
                      WdfDriverGlobals,
                      WdfDriverGlobals->Driver,
                      off_1C006A1E8)
                  + 4) & 0x1000) != 0 )
  {
    v3 = EtwActivityIdControl(3u, (LPGUID)(v2 + 1516));
  }
  *(_QWORD *)(v2 + 8) = a1;
  v7 = *a1;
  *(_WORD *)(v2 + 2712) = 0;
  *(_QWORD *)v2 = v7;
  *(_DWORD *)(v2 + 2716) = 259;
  *(_DWORD *)(v2 + 2720) = 0x40000000;
  v8 = *((unsigned int *)a1 + 51);
  if ( (v8 & 1) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v2 + 1632), 0xFFFFFFDF);
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(v2 + 1632), 0x20u);
  }
  if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 0x40) != 0 )
  {
    LODWORD(MessageGuid) = *((unsigned __int16 *)a1 + 100);
    McTemplateK0pq_EtwWriteTransfer(
      v8,
      &USBHUB3_ETW_EVENT_DEVICE_ENUMERATION_START,
      (const GUID *)(v2 + 1516),
      *(_QWORD *)(*(_QWORD *)v2 + 248LL),
      MessageGuid);
  }
  v32 = 0LL;
  v29 = 0LL;
  v30 = 0x100000001LL;
  v28 = 0LL;
  LODWORD(v28) = 56;
  v31 = 0LL;
  *(_QWORD *)&v31 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *))(WdfFunctions_01015 + 1632))(
                      WdfDriverGlobals,
                      a1);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 336))(
         WdfDriverGlobals,
         *(_QWORD *)(*a1 + 16));
  v10 = (_QWORD *)(v2 + 248);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64, __int64))(WdfFunctions_01015 + 1976))(
          WdfDriverGlobals,
          &v28,
          v9,
          v2 + 248);
  v5 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_16:
      *v10 = 0LL;
LABEL_33:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v24 = v5;
        WPP_RECORDER_SF_d(
          (PVOID)a1[179],
          2u,
          4u,
          0x35u,
          &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
          *(_QWORD *)v24);
      }
      if ( Microsoft_Windows_USB_USBHUB3EnableBits < 0 )
      {
        LODWORD(MessageGuid) = v5;
        McTemplateK0pq_EtwWriteTransfer(
          v2 + 1516,
          &USBHUB3_ETW_EVENT_DEVICE_ENUMERATION_FAILED,
          (const GUID *)((v2 + 1516) & -(__int64)(v2 != 0)),
          *(_QWORD *)(*a1 + 248),
          MessageGuid);
      }
      v20 = 3009;
      if ( v2 )
      {
        if ( *(_QWORD *)(v2 + 248) )
        {
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, const char *, __int64, const char *))(WdfFunctions_01015 + 1648))(
            WdfDriverGlobals,
            *(_QWORD *)(v2 + 248),
            "DSM Tag",
            7357LL,
            "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubmisc.c");
          *(_QWORD *)(v2 + 248) = 0LL;
        }
        if ( *(_QWORD *)(v2 + 416) )
        {
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, const char *, __int64, const char *))(WdfFunctions_01015 + 1648))(
            WdfDriverGlobals,
            *(_QWORD *)(v2 + 416),
            "DSM Tag",
            7357LL,
            "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubmisc.c");
          *(_QWORD *)(v2 + 416) = 0LL;
        }
        v21 = *(_EX_TIMER **)(v2 + 1544);
        if ( v21 )
        {
          ExDeleteTimer(v21, 1u, 0, 0LL);
          *(_QWORD *)(v2 + 1544) = 0LL;
        }
        if ( *(_QWORD *)(v2 + 2416) )
        {
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, const char *, __int64, const char *))(WdfFunctions_01015 + 1648))(
            WdfDriverGlobals,
            *(_QWORD *)(v2 + 2416),
            "DSM Tag",
            7357LL,
            "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubmisc.c");
          *(_QWORD *)(v2 + 2416) = 0LL;
        }
        if ( *(_QWORD *)(v2 + 432) )
        {
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, const char *, __int64, const char *))(WdfFunctions_01015 + 1648))(
            WdfDriverGlobals,
            *(_QWORD *)(v2 + 432),
            "DSM Tag",
            7357LL,
            "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubmisc.c");
          *(_QWORD *)(v2 + 432) = 0LL;
        }
        if ( *(_QWORD *)(v2 + 1496) )
        {
          (*(void (**)(void))(*(_QWORD *)v2 + 504LL))();
          *(_QWORD *)(v2 + 1496) = 0LL;
        }
        if ( v33 )
        {
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
        }
      }
      return v20;
    }
    v12 = 47;
LABEL_15:
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(v2 + 8) + 1432LL),
      2u,
      5u,
      v12,
      &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
      v11);
    goto LABEL_16;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, const char *, __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    *v10,
    "DSM Tag",
    6984LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubmisc.c");
  *(_QWORD *)(v2 + 264) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2280))(
                            WdfDriverGlobals,
                            *v10);
  v32 = 0LL;
  v29 = 0LL;
  v30 = 0x100000001LL;
  v28 = 0LL;
  LODWORD(v28) = 56;
  v31 = 0LL;
  *(_QWORD *)&v31 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *))(WdfFunctions_01015 + 1632))(
                      WdfDriverGlobals,
                      a1);
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 336))(
          WdfDriverGlobals,
          *(_QWORD *)(*a1 + 16));
  v10 = (_QWORD *)(v2 + 416);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64, __int64))(WdfFunctions_01015 + 1976))(
          WdfDriverGlobals,
          &v28,
          v13,
          v2 + 416);
  v5 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_16;
    }
    v12 = 48;
    goto LABEL_15;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, const char *, __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    *v10,
    "DSM Tag",
    7020LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubmisc.c");
  *(_QWORD *)(v2 + 424) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2280))(
                            WdfDriverGlobals,
                            *v10);
  *(_WORD *)(v2 + 2040) = 1033;
  KeInitializeSpinLock((PKSPIN_LOCK)(v2 + 1344));
  *(_DWORD *)(v2 + 1384) = 0;
  *(_DWORD *)(v2 + 1456) = 0;
  *(_DWORD *)(v2 + 1356) = 4000;
  *(_DWORD *)(v2 + 1488) = 4000;
  v14 = *(_QWORD *)v2;
  *(_QWORD *)(v2 + 1480) = &DSMStateTable;
  *(_QWORD *)(v2 + 1472) = HUBSM_AddDsmEvent;
  *(_QWORD *)(v2 + 1464) = v2;
  *(_QWORD *)(v2 + 1536) = *(_QWORD *)(v14 + 248);
  *(_QWORD *)(v2 + 1504) = v14;
  *(_QWORD *)(v2 + 2600) = v2 + 2608;
  *(_DWORD *)(v2 + 2592) = 288;
  Timer = ExAllocateTimer((PEXT_CALLBACK)HUBMISC_DsmEventTimer, (PVOID)v2, 4u);
  *(_QWORD *)(v2 + 1544) = Timer;
  if ( Timer )
  {
    v32 = 0LL;
    v29 = 0LL;
    v28 = 0LL;
    LODWORD(v28) = 56;
    v31 = 0LL;
    v30 = 0x100000001LL;
    v10 = (_QWORD *)(v2 + 2416);
    *(_QWORD *)&v31 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *))(WdfFunctions_01015 + 1632))(
                        WdfDriverGlobals,
                        a1);
    LODWORD(v30) = 2;
    v27 = 0LL;
    v26 = 0LL;
    LODWORD(v26) = 0;
    DWORD2(v26) = 0;
    *((_QWORD *)&v25 + 1) = HUBPDO_EvtOutOfBandwidthTimer;
    *(_QWORD *)&v25 = 40LL;
    BYTE4(v26) = 1;
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01015 + 2544))(
            WdfDriverGlobals,
            &v25,
            &v28,
            v2 + 2416);
    v5 = v11;
    if ( v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_16;
      }
      v12 = 50;
      goto LABEL_15;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, const char *, __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      *v10,
      "DSM Tag",
      7115LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubmisc.c");
    KeInitializeEvent((PRKEVENT)(v2 + 1584), NotificationEvent, 0);
    KeInitializeEvent((PRKEVENT)(v2 + 1608), NotificationEvent, 0);
    KeInitializeEvent((PRKEVENT)(v2 + 472), NotificationEvent, 0);
    v16 = *(_QWORD *)v2;
    v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 248))(
            WdfDriverGlobals,
            *(_QWORD *)(*(_QWORD *)v2 + 16LL));
    v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(v16 + 496))(*(_QWORD *)(v16 + 248), v17, 1LL);
    *(_QWORD *)(v2 + 1496) = v18;
    if ( !v18 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(v2 + 8) + 1432LL),
          2u,
          5u,
          0x33u,
          &WPP_e2814ce68acd3358790befd2e896c442_Traceguids);
      }
      v5 = -1073741670;
      goto LABEL_33;
    }
    v32 = 0LL;
    v29 = 0LL;
    v30 = 0x100000001LL;
    v28 = 0LL;
    LODWORD(v28) = 56;
    v31 = 0LL;
    *(_QWORD *)&v31 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *))(WdfFunctions_01015 + 1632))(
                        WdfDriverGlobals,
                        a1);
    v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, __int64, __int64, _QWORD))(WdfFunctions_01015 + 1536))(
            WdfDriverGlobals,
            &v28,
            (unsigned int)ExDefaultNonPagedPoolType,
            1681082453LL,
            96LL,
            v2 + 432,
            0LL);
    v5 = v19;
    if ( v19 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v24 = v19;
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(v2 + 8) + 1432LL),
          2u,
          5u,
          0x34u,
          &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
          *(_QWORD *)v24);
      }
      goto LABEL_33;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, const char *, __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      *(_QWORD *)(v2 + 432),
      "DSM Tag",
      7173LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubmisc.c");
    KeInitializeSpinLock((PKSPIN_LOCK)(v2 + 40));
    a1[166] = v2;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(v2 + 8) + 1432LL),
      2u,
      3u,
      0x31u,
      &WPP_e2814ce68acd3358790befd2e896c442_Traceguids);
  }
  if ( v3 >= 0 )
  {
    if ( g_IoSetActivityIdIrp )
    {
      g_IoSetActivityIdIrp(*(_QWORD *)(v2 + 264), v2 + 1516);
    }
    if ( g_IoSetActivityIdIrp )
    {
      g_IoSetActivityIdIrp(*(_QWORD *)(v2 + 424), v2 + 1516);
    }
    _InterlockedOr((volatile signed __int32 *)(v2 + 1636), 0x40u);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      *(PVOID *)(*(_QWORD *)(v2 + 8) + 1432LL),
      4u,
      4u,
      0x36u,
      &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
      a1,
      v2);
  }
  return 3013;
}
