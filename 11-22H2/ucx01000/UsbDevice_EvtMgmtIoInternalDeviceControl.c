/*
 * XREFs of UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00028A0
 * Callers:
 *     <none>
 * Callees:
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C00013B0 (UsbDevice_EndpointsConfigureFromHub.c)
 *     WPP_RECORDER_SF_Lqqq @ 0x1C0001598 (WPP_RECORDER_SF_Lqqq.c)
 *     UsbDevice_DisableFromHub @ 0x1C0001A14 (UsbDevice_DisableFromHub.c)
 *     UsbDevice_TreePurgeFromHub @ 0x1C0002430 (UsbDevice_TreePurgeFromHub.c)
 *     UsbDevice_StartFromHub @ 0x1C00027DC (UsbDevice_StartFromHub.c)
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     UsbDevice_PurgeFromHub @ 0x1C0003FD8 (UsbDevice_PurgeFromHub.c)
 *     UsbDevice_AbortFromHub @ 0x1C0004094 (UsbDevice_AbortFromHub.c)
 *     UsbDevice_ResetFromHub @ 0x1C00044E8 (UsbDevice_ResetFromHub.c)
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C000CF84 (WPP_RECORDER_SF_qq.c)
 *     __security_check_cookie @ 0x1C0013480 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     UsbDevice_EnableInvalidHandleTracking @ 0x1C001808C (UsbDevice_EnableInvalidHandleTracking.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_EvtMgmtIoInternalDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v5; // r14
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // edx
  __int64 v10; // r13
  __int64 v11; // rdi
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // rbx
  __int64 v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rax
  int v22; // r14d
  KIRQL v23; // al
  int v24; // edx
  char v25; // cl
  int v26; // eax
  __int64 v27; // r8
  __int64 v28; // rcx
  char v29; // cl
  int v30; // eax
  __int64 v31; // r8
  __int64 v32; // rcx
  int v33; // r9d
  int v34; // ecx
  __int64 v35; // rcx
  KIRQL v36; // al
  __int64 v37; // [rsp+28h] [rbp-D8h]
  char v38; // [rsp+28h] [rbp-D8h]
  __int64 v39; // [rsp+50h] [rbp-B0h]
  __int64 v40; // [rsp+58h] [rbp-A8h]
  __int64 v41; // [rsp+60h] [rbp-A0h]
  __int128 v42; // [rsp+68h] [rbp-98h] BYREF
  __int128 v43; // [rsp+78h] [rbp-88h]
  __int64 v44; // [rsp+88h] [rbp-78h]
  _OWORD v45[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v46; // [rsp+B0h] [rbp-50h]
  _OWORD v47[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v48; // [rsp+D8h] [rbp-28h]
  _OWORD v49[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v50; // [rsp+100h] [rbp+0h]
  _OWORD v51[2]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v52; // [rsp+128h] [rbp+28h]
  _OWORD v53[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v54; // [rsp+150h] [rbp+50h]

  v5 = 0LL;
  v41 = 0LL;
  v44 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  LOWORD(v42) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    &v42);
  if ( a5 == 2228227 )
  {
    v41 = *((_QWORD *)&v42 + 1);
    v7 = *(_QWORD *)(*((_QWORD *)&v42 + 1) + 8LL);
  }
  else
  {
    v5 = *((_QWORD *)&v42 + 1);
    v7 = *(_QWORD *)(*((_QWORD *)&v42 + 1) + 16LL);
  }
  v39 = v7;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v7,
         off_1C002A8C0);
  v10 = v8;
  v11 = *(_QWORD *)(v8 + 24);
  v12 = *(_QWORD *)(v11 + 40);
  v40 = v12;
  _InterlockedIncrement((volatile signed __int32 *)(v11 + 1004));
  if ( *(_BYTE *)(v11 + 1008) )
  {
    v22 = *(_DWORD *)(v11 + 1000);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 1004), 0xFFFFFFFF) == 1 )
    {
      v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 992));
      if ( *(_BYTE *)(v11 + 1009) || v22 != *(_DWORD *)(v11 + 1000) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v23);
      }
      else
      {
        *(_BYTE *)(v11 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v23);
        StateMachineEngine_EventAdd(v11 + 504, 3957588017LL);
      }
      v12 = v40;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_Lqqq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        v12,
        0x45u,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        a5,
        a2,
        v12,
        v39);
    if ( a5 == 4788307 )
    {
      UsbDevice_TreePurgeFromHub(v10, a2);
      return;
    }
    if ( a5 > 0x49102F )
    {
      switch ( a5 )
      {
        case 0x491037u:
          UsbDevice_EndpointsConfigureFromHub(v10, a2, 1);
          return;
        case 0x49103Fu:
          *(_DWORD *)(v10 + 392) |= 4u;
          break;
        case 0x491057u:
          UsbDevice_AbortFromHub(v10, a2);
          return;
      }
    }
    else
    {
      switch ( a5 )
      {
        case 0x49102Fu:
          UsbDevice_PurgeFromHub(v10, a2, 0LL);
          return;
        case 0x220003u:
          v44 = 0LL;
          v42 = 0LL;
          LOWORD(v42) = 40;
          v43 = 0LL;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2128))(
            WdfDriverGlobals,
            a2,
            &v42);
          v25 = BYTE8(v42);
          v26 = *(unsigned __int16 *)(*((_QWORD *)&v42 + 1) + 2LL);
          if ( v26 != 53 )
          {
            if ( v26 == 54 )
            {
              v28 = *(_QWORD *)(*((_QWORD *)&v42 + 1) + 24LL);
              *(_QWORD *)(v28 + 696) = a2;
              StateMachineEngine_EventAdd(v28 + 272, 3957522752LL);
              return;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v24) = 2;
              WPP_RECORDER_SF_d(
                WPP_GLOBAL_Control->DeviceExtension,
                v24,
                1,
                65,
                (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
                *(_WORD *)(*((_QWORD *)&v42 + 1) + 2LL));
            }
            v27 = 3221225488LL;
LABEL_64:
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
              WdfDriverGlobals,
              a2,
              v27);
            return;
          }
          *(_DWORD *)(*(_QWORD *)(*((_QWORD *)&v42 + 1) + 24LL) + 704LL) |= 1u;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v24) = 2;
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->DeviceExtension,
              v24,
              5,
              64,
              (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
              v25);
          }
          break;
        case 0x49101Bu:
          *(_DWORD *)(v10 + 392) |= 2u;
          LOBYTE(v12) = 1;
          UsbDevice_ResetFromHub(v10, a2, v12);
          return;
        case 0x49102Bu:
          UsbDevice_DisableFromHub(v10, a2, 1);
          return;
      }
    }
    v27 = 3221225486LL;
    goto LABEL_64;
  }
  if ( *(_BYTE *)(v8 + 398) )
  {
    if ( a5 != 4788247 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_Lqqq(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          4u,
          v12,
          0x47u,
          (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
          a5,
          a2,
          v12,
          v39);
      if ( a5 == 4788307 )
      {
        UsbDevice_TreePurgeFromHub(v10, a2);
        goto LABEL_15;
      }
      if ( a5 > 0x49102F )
      {
        switch ( a5 )
        {
          case 0x491037u:
            UsbDevice_EndpointsConfigureFromHub(v10, a2, 1);
            goto LABEL_15;
          case 0x49103Fu:
            *(_DWORD *)(v10 + 392) |= 4u;
            v31 = 3221225486LL;
            break;
          case 0x491057u:
            UsbDevice_AbortFromHub(v10, a2);
            goto LABEL_15;
          default:
            v31 = 3221225486LL;
            break;
        }
        goto LABEL_119;
      }
      switch ( a5 )
      {
        case 0x49102Fu:
          UsbDevice_PurgeFromHub(v10, a2, 0LL);
          goto LABEL_15;
        case 0x220003u:
          v46 = 0LL;
          memset(v45, 0, sizeof(v45));
          LOWORD(v45[0]) = 40;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
            WdfDriverGlobals,
            a2,
            v45);
          v29 = BYTE8(v45[0]);
          v30 = *(unsigned __int16 *)(*((_QWORD *)&v45[0] + 1) + 2LL);
          if ( v30 != 53 )
          {
            if ( v30 != 54 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v33 = 65;
                v38 = *(_WORD *)(*((_QWORD *)&v45[0] + 1) + 2LL);
LABEL_117:
                LOBYTE(v9) = 2;
                WPP_RECORDER_SF_d(
                  WPP_GLOBAL_Control->DeviceExtension,
                  v9,
                  1,
                  v33,
                  (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
                  v38);
              }
LABEL_118:
              v31 = 3221225488LL;
              goto LABEL_119;
            }
            v32 = *(_QWORD *)(*((_QWORD *)&v45[0] + 1) + 24LL);
            goto LABEL_92;
          }
          *(_DWORD *)(*(_QWORD *)(*((_QWORD *)&v45[0] + 1) + 24LL) + 704LL) |= 1u;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v9) = 2;
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->DeviceExtension,
              v9,
              5,
              64,
              (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
              v29);
          }
          break;
        case 0x49101Bu:
          *(_DWORD *)(v10 + 392) |= 2u;
          LOBYTE(v12) = 1;
          UsbDevice_ResetFromHub(v10, a2, v12);
          goto LABEL_15;
        case 0x49102Bu:
          UsbDevice_DisableFromHub(v10, a2, 1);
          goto LABEL_15;
      }
      v31 = 3221225486LL;
LABEL_119:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        a2,
        v31);
      goto LABEL_15;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        5,
        70,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        v39,
        v8);
      v12 = v40;
    }
    *(_BYTE *)(v10 + 398) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v37) = a5;
    WPP_RECORDER_SF_Lqqq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      v12,
      0x48u,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      v37,
      a2,
      v12,
      v39);
    v12 = v40;
  }
  switch ( a5 )
  {
    case 0x49103Fu:
      v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(v5 + 24),
              off_1C002AA88);
      v15 = 3957522592LL;
      *(_QWORD *)(v14 + 712) = a2;
      v16 = v14 + 288;
LABEL_14:
      StateMachineEngine_EventAdd(v16, v15);
      goto LABEL_15;
    case 0x49102Fu:
      v54 = 0LL;
      memset(v53, 0, sizeof(v53));
      LOWORD(v53[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v53);
      v18 = *((_QWORD *)&v53[0] + 1);
      v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(*((_QWORD *)&v53[0] + 1) + 16LL),
              off_1C002A8C0);
      UsbDevice_PurgeFromHub(v19, a2, *(unsigned __int8 *)(v18 + 24));
      goto LABEL_15;
    case 0x491033u:
      v52 = 0LL;
      memset(v51, 0, sizeof(v51));
      LOWORD(v51[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v51);
      v20 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                        WdfDriverGlobals,
                        *(_QWORD *)(*((_QWORD *)&v51[0] + 1) + 16LL),
                        off_1C002A8C0);
      UsbDevice_StartFromHub(v20, a2);
      goto LABEL_15;
    case 0x491057u:
      v50 = 0LL;
      memset(v49, 0, sizeof(v49));
      LOWORD(v49[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v49);
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(*((_QWORD *)&v49[0] + 1) + 16LL),
              off_1C002A8C0);
      UsbDevice_AbortFromHub(v13, a2);
      goto LABEL_15;
  }
  if ( a5 > 0x491027 )
  {
    if ( a5 == 4788267 )
    {
      UsbDevice_DisableFromHub(v10, a2, 0);
      goto LABEL_15;
    }
    if ( a5 == 4788279 )
    {
      UsbDevice_EndpointsConfigureFromHub(v10, a2, 0);
      goto LABEL_15;
    }
    if ( a5 != 4788283 )
    {
      if ( a5 == 4788307 )
      {
        v48 = 0LL;
        memset(v47, 0, sizeof(v47));
        LOWORD(v47[0]) = 40;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          v47);
        v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(*((_QWORD *)&v47[0] + 1) + 16LL),
                off_1C002A8C0);
        UsbDevice_TreePurgeFromHub(v21, a2);
        goto LABEL_15;
      }
      goto LABEL_121;
    }
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v10 + 240) + 96LL))(v12, a2);
  }
  else
  {
    if ( a5 != 4788263 )
    {
      if ( a5 != 2228227 )
      {
        switch ( a5 )
        {
          case 0x491017u:
            (*(void (__fastcall **)(__int64, __int64))(v10 + 152))(v12, a2);
            goto LABEL_15;
          case 0x49101Bu:
            UsbDevice_ResetFromHub(v10, a2, 0LL);
            goto LABEL_15;
          case 0x49101Fu:
            (*(void (__fastcall **)(__int64, __int64))(v10 + 176))(v12, a2);
            goto LABEL_15;
          case 0x491023u:
            if ( (*(_DWORD *)(v5 + 24) & 8) != 0 && *(_BYTE *)(v5 + 52) )
              *(_DWORD *)(v10 + 4) = 1;
            if ( (*(_DWORD *)(v5 + 24) & 0x10) != 0 )
            {
              UsbDevice_EnableInvalidHandleTracking(v10);
              v12 = v40;
            }
            if ( (*(_DWORD *)(v5 + 24) & 1) != 0 )
              *(_DWORD *)(v10 + 8) = *(unsigned __int16 *)(*(_QWORD *)(v5 + 32) + 2LL);
            (*(void (__fastcall **)(__int64, __int64))(v10 + 184))(v12, a2);
            goto LABEL_15;
        }
LABEL_121:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v9) = 3;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->DeviceExtension,
            v9,
            1,
            74,
            (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
            a5);
        }
        goto LABEL_118;
      }
      v34 = *(unsigned __int16 *)(v41 + 2);
      if ( v34 == 53 )
      {
        v35 = *(_QWORD *)(v41 + 24);
        v15 = 3957522784LL;
        *(_QWORD *)(v35 + 696) = a2;
        v16 = v35 + 272;
        goto LABEL_14;
      }
      if ( v34 != 54 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v33 = 73;
          v38 = *(_WORD *)(v41 + 2);
          goto LABEL_117;
        }
        goto LABEL_118;
      }
      v32 = *(_QWORD *)(v41 + 24);
LABEL_92:
      *(_QWORD *)(v32 + 696) = a2;
      v15 = 3957522752LL;
      v16 = v32 + 272;
      goto LABEL_14;
    }
    (*(void (__fastcall **)(__int64, __int64))(v10 + 192))(v12, a2);
  }
LABEL_15:
  v17 = *(_DWORD *)(v11 + 1000);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 1004), 0xFFFFFFFF) == 1 )
  {
    v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 992));
    if ( *(_BYTE *)(v11 + 1009) || v17 != *(_DWORD *)(v11 + 1000) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v36);
    }
    else
    {
      *(_BYTE *)(v11 + 1009) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 992), v36);
      StateMachineEngine_EventAdd(v11 + 504, 3957588017LL);
    }
  }
}
