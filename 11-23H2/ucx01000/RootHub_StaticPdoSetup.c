/*
 * XREFs of RootHub_StaticPdoSetup @ 0x1C00164B4
 * Callers:
 *     _UcxRootHubCreate @ 0x1C00178B0 (_UcxRootHubCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0013480 (__security_check_cookie.c)
 *     RtlUnicodeStringPrintf @ 0x1C0013C50 (RtlUnicodeStringPrintf.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014168 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0015BC8 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0017380 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0017780 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022C40 (memset.c)
 */

__int64 __fastcall RootHub_StaticPdoSetup(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // di
  __int64 v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rdx
  unsigned int v10; // ebx
  int InterfaceAdd; // eax
  int v12; // edx
  int v13; // r9d
  _UNICODE_STRING *p_DestinationString; // r8
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // r9
  unsigned int v19; // esi
  NTSTATUS v20; // eax
  int v21; // edx
  __int64 v22; // r9
  __int64 v23; // r9
  __int64 v24; // r9
  __int64 v25; // r9
  __m128i si128; // xmm0
  int v27; // ecx
  _DWORD *v28; // rax
  int *v29; // r9
  int v30; // r8d
  __int64 v31; // rdx
  __int64 v32; // rbx
  int v33; // eax
  int v34; // edx
  KIRQL v35; // al
  int v36; // r9d
  __int64 v38; // [rsp+28h] [rbp-D8h]
  char v39[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING v42; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v44[2]; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING v45; // [rsp+98h] [rbp-68h] BYREF
  __int128 v46; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v47; // [rsp+B8h] [rbp-48h]
  __int128 v48; // [rsp+C8h] [rbp-38h]
  void *v49; // [rsp+D8h] [rbp-28h]
  _QWORD v50[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v51; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v52[4]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v53[12]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v54[18]; // [rsp+1A0h] [rbp+A0h] BYREF
  GUID v55; // [rsp+230h] [rbp+130h] BYREF
  __int64 v56; // [rsp+240h] [rbp+140h]
  int v57; // [rsp+248h] [rbp+148h] BYREF
  __int16 v58; // [rsp+24Ch] [rbp+14Ch]
  _OWORD v59[2]; // [rsp+250h] [rbp+150h] BYREF
  char v60; // [rsp+270h] [rbp+170h] BYREF
  char v61; // [rsp+330h] [rbp+230h] BYREF
  char v62; // [rsp+490h] [rbp+390h] BYREF

  LODWORD(v49) = 0;
  v40 = 0LL;
  v6 = 1;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  memset(v52, 0, 60);
  memset(v54, 0, 0x8CuLL);
  memset(v53, 0, sizeof(v53));
  v57 = *(_DWORD *)L"0";
  v58 = 0;
  v50[1] = &v57;
  v44[1] = v59;
  v42.Buffer = (wchar_t *)&v61;
  DestinationString.Buffer = (wchar_t *)&v62;
  v45.Buffer = (wchar_t *)&v60;
  v51 = 0LL;
  v50[0] = 393220LL;
  v59[0] = *(_OWORD *)L"USB\\ROOT_HUB30";
  v44[0] = 2097182LL;
  v59[1] = *(_OWORD *)L"_HUB30";
  *(_QWORD *)&v42.Length = 22544384LL;
  *(_QWORD *)&DestinationString.Length = 22544384LL;
  *(_QWORD *)&v45.Length = 12582912LL;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a3,
         off_1C002A938);
  v8 = *(_QWORD *)(v7 + 176);
  v55 = GUID_BUS_TYPE_USB;
  v56 = 15LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *))(WdfFunctions_01015 + 680))(WdfDriverGlobals, a2, &v55);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1680))(WdfDriverGlobals, a2);
  v41 = v9;
  if ( !v9 )
  {
    v10 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        3,
        11,
        (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids);
      goto LABEL_4;
    }
    goto LABEL_72;
  }
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1704))(
                   WdfDriverGlobals,
                   v9,
                   v50);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 12;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  if ( *(_DWORD *)(v8 + 120) == 1 )
  {
    RtlUnicodeStringPrintf(
      &v42,
      L"USB\\ROOT_HUB30&VID%04X&PID%04X&REV%04X#USB\\ROOT_HUB30&VID%04X&PID%04X#USB\\ROOT_HUB30#");
    p_DestinationString = &v42;
    v42.Buffer[38] = 0;
    v42.Buffer[69] = 0;
    v42.Buffer[84] = 0;
  }
  else if ( *(_DWORD *)(v8 + 120) == 2 )
  {
    HIDWORD(v38) = 0;
    RtlUnicodeStringPrintf(
      &DestinationString,
      L"USB\\ROOT_HUB30&VID%S&PID%S&REV%S%cUSB\\ROOT_HUB30&VID%S&PID%S%cUSB\\ROOT_HUB30%c");
    p_DestinationString = &DestinationString;
  }
  else
  {
    p_DestinationString = (_UNICODE_STRING *)v44;
  }
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 1712))(
                   WdfDriverGlobals,
                   v41,
                   p_DestinationString);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 13;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1696))(
                   WdfDriverGlobals,
                   v41,
                   v44);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 14;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3136))(WdfDriverGlobals, v41);
  LOBYTE(v15) = 15;
  LODWORD(v38) = 0;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(PVOID, PIRP, int), __int64, _QWORD, __int64))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v41,
                   RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback,
                   v15,
                   0LL,
                   v38);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 15;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  LOBYTE(v16) = 14;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, _IRP *), __int64, _QWORD, _DWORD))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v41,
                   RootHub_Pdo_EvtDeviceControlIrpPreprocessCallback,
                   v16,
                   0LL,
                   0);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 16;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  v39[0] = 8;
  LOBYTE(v17) = 27;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64), __int64, char *, int))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v41,
                   RootHub_Pdo_EvtQueryInterfaceIrpPreprocessCallback,
                   v17,
                   v39,
                   1);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 17;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  v39[0] = 2;
  LOBYTE(v18) = 22;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64), __int64, char *, int))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v41,
                   RootHub_Pdo_EvtSetPowerIrpPreprocessCallback,
                   v18,
                   v39,
                   1);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 18;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  v46 = *(_OWORD *)(v7 + 120);
  v47 = *(_OWORD *)(v7 + 136);
  v48 = *(_OWORD *)(v7 + 152);
  v49 = *(void **)(v7 + 168);
  *((_QWORD *)&v47 + 1) = 0x100000001LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 576))(
    WdfDriverGlobals,
    v41,
    &v46);
  v49 = off_1C002A8E8;
  *(_QWORD *)&v47 = 0LL;
  v46 = 0LL;
  LODWORD(v46) = 56;
  *((_QWORD *)&v47 + 1) = 0x100000001LL;
  v48 = 0LL;
  memset(v54, 0, sizeof(v54));
  v54[5] = RootHub_Pdo_EvtPrepareHardware;
  v54[6] = RootHub_Pdo_EvtReleaseHardware;
  v54[1] = RootHub_Pdo_EvtD0Entry;
  v54[3] = RootHub_Pdo_EvtD0Exit;
  LODWORD(v54[0]) = 144;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 440))(
    WdfDriverGlobals,
    v41,
    v54);
  memset(v52, 0, sizeof(v52));
  *((_QWORD *)&v52[2] + 1) = RootHub_Pdo_EvtDeviceEnableWakeAtBus;
  *(_QWORD *)&v52[3] = guard_check_icall_nop;
  LODWORD(v52[0]) = 64;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 1688))(
    WdfDriverGlobals,
    v41,
    v52);
  v19 = 0;
  do
  {
    v20 = RtlUnicodeStringPrintf(&v45, L"\\Device\\USBPDO-%d", v19);
    v10 = v20;
    if ( v20 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v36 = 19;
LABEL_69:
      LOBYTE(v21) = 2;
      WPP_RECORDER_SF_dd(
        WPP_GLOBAL_Control->DeviceExtension,
        v21,
        3,
        v36,
        (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
        v19,
        v20);
      goto LABEL_4;
    }
    v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 536))(
            WdfDriverGlobals,
            v41,
            &v45);
    v10 = v20;
    if ( v20 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v36 = 20;
      goto LABEL_69;
    }
    v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const UNICODE_STRING *))(WdfFunctions_01015 + 544))(
            WdfDriverGlobals,
            v41,
            &SDDL_DEVOBJ_SYS_ALL_ADM_RWX_WORLD_RW_RES_R);
    v10 = v20;
    if ( v20 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v36 = 21;
      goto LABEL_69;
    }
    InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, __int128 *, __int64 *))(WdfFunctions_01015 + 600))(
                     WdfDriverGlobals,
                     &v41,
                     &v46,
                     &v40);
    ++v19;
    v10 = InterfaceAdd;
  }
  while ( InterfaceAdd == -1073741771 );
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_4;
    v13 = 22;
    goto LABEL_9;
  }
  v53[5] = RootHub_EvtIoDeviceControl;
  v53[0] = 0x200000060LL;
  LODWORD(v53[1]) = 2;
  BYTE5(v53[1]) = 1;
  LODWORD(v53[10]) = -1;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD, __int64 *))(WdfFunctions_01015 + 1216))(
                   WdfDriverGlobals,
                   v40,
                   v53,
                   0LL,
                   &v51);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_4;
    v13 = 23;
    goto LABEL_9;
  }
  LOBYTE(v22) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v40,
    1LL,
    v22);
  LOBYTE(v23) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v40,
    2LL,
    v23);
  LOBYTE(v24) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v40,
    3LL,
    v24);
  LOBYTE(v25) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v40,
    4LL,
    v25);
  *(_OWORD *)(v7 + 216) = 0LL;
  *(_OWORD *)(v7 + 232) = 0LL;
  *(_OWORD *)(v7 + 248) = 0LL;
  *(_DWORD *)(v7 + 216) = 48;
  *(_DWORD *)(v7 + 220) = 2;
  *(_QWORD *)(v7 + 224) = 2LL;
  *(_QWORD *)(v7 + 232) = 2LL;
  *(_DWORD *)(v7 + 240) = 2;
  *(_DWORD *)(v7 + 244) = 2;
  *(_DWORD *)(v7 + 248) = 2;
  *(_QWORD *)(v7 + 252) = 2LL;
  *(_DWORD *)(v7 + 260) = -1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 664))(WdfDriverGlobals, v40);
  memset((void *)(v7 + 264), 0, 0x50uLL);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_QWORD *)(v7 + 264) = 80LL;
  *(__m128i *)(v7 + 292) = si128;
  *(_QWORD *)(v7 + 308) = si128.m128i_i64[0];
  v27 = 2;
  *(_DWORD *)(v7 + 316) = _mm_cvtsi128_si32(si128);
  *(_DWORD *)(v7 + 324) = 7;
  *(_DWORD *)(v7 + 328) = -1;
  *(_DWORD *)(v7 + 332) = -1;
  *(_DWORD *)(v7 + 336) = -1;
  v28 = (_DWORD *)(v7 + 300);
  *(_DWORD *)(v7 + 340) = 5;
  *(_DWORD *)(v7 + 320) = 3;
  *(_QWORD *)(v7 + 276) = 1LL;
  *(_QWORD *)(v7 + 284) = 1LL;
  *(_DWORD *)(v7 + 272) = 1;
  v29 = (int *)(*(_QWORD *)(v7 + 176) + 396LL);
  v30 = *v29;
  if ( !*v29 )
    v30 = 1;
  v31 = *(_QWORD *)(v7 + 176) + 352LL - (v7 + 264);
  *(_DWORD *)(v7 + 324) = v30;
  do
  {
    if ( v27 <= *v29 && *(_DWORD *)((char *)v28 + v31 - 12) )
    {
      *v28 = 3;
      if ( v30 == 6 )
        *(_DWORD *)(v7 + 324) = v27;
    }
    else
    {
      *v28 = 4;
    }
    ++v27;
    ++v28;
  }
  while ( v27 <= 5 );
  if ( *(_DWORD *)(v7 + 308) == 3 && *(_DWORD *)(v7 + 312) != 3 )
  {
    *(_DWORD *)(v7 + 312) = 3;
    *(_DWORD *)(v7 + 324) = 5;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 672))(
    WdfDriverGlobals,
    v40,
    v7 + 264);
  v32 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v40,
          off_1C002A8E8);
  *(_DWORD *)v32 = 1868845138;
  *(_QWORD *)(v32 + 8) = v7;
  *(_QWORD *)(v32 + 16) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                            WdfDriverGlobals,
                            a1,
                            off_1C002A870);
  *(_DWORD *)(*(_QWORD *)(v32 + 8) + 396LL) = 0;
  v33 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01015 + 616))(
          WdfDriverGlobals,
          v40,
          &GUID_DEVINTERFACE_USB_HUB,
          0LL);
  v10 = v33;
  if ( v33 >= 0 )
  {
    v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 344));
    *(_QWORD *)(v7 + 352) = v40;
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 344), v35);
    InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 1064))(
                     WdfDriverGlobals,
                     a2,
                     v40);
    v10 = InterfaceAdd;
    if ( InterfaceAdd >= 0 )
    {
      v6 = 0;
      InterfaceAdd = RootHub_Pdo_QueryInterfaceAdd(v40);
      v10 = InterfaceAdd;
      if ( InterfaceAdd >= 0 )
        goto LABEL_75;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = 26;
        goto LABEL_9;
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v13 = 25;
LABEL_9:
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        3,
        v13,
        (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
        InterfaceAdd);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v34) = 2;
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->DeviceExtension,
      v34,
      3,
      24,
      (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
      v40,
      v33);
  }
LABEL_4:
  if ( v41 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 432))(WdfDriverGlobals);
LABEL_72:
  v12 = v40;
  if ( v40 && v6 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
LABEL_75:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v12) = 5;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      3,
      27,
      (__int64)&WPP_ec6635edf4853059f02d0d31cd140fff_Traceguids,
      v10);
  }
  return v10;
}
