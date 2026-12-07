/*
 * XREFs of Controller_Create
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Controller_AllocateIrqlTrackingArray
 *     Controller_CreateSecureObject
 *     Controller_GetDeviceEnumerator
 *     Controller_PopulateDeviceFlags
 *     Controller_QuerySupportedDSMs
 *     Controller_ReferenceTrustletProcess
 *     Controller_RetrieveAcpiData
 *     Controller_RetrievePciData
 *     Controller_RetrieveUrsData
 *     Controller_SetLogIdentifier
 *     Device_IsSecureDevice
 *     DynamicLock_Create
 *     memset
 *     RtlStringCchCopyA
 *     RtlStringCchPrintfA
 *     RtlStringCopyWorkerA
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Controller_Create(__int64 a1, void *a2, int a3, __int64 *a4)
{
  __int64 v8; // rax
  bool IsSecureDevice; // al
  bool v10; // r12
  int v11; // r15d
  size_t v12; // rdx
  size_t *v13; // r8
  STRSAFE_PCNZCH v14; // r9
  int DeviceEnumerator; // eax
  int AcpiData; // ebx
  int v17; // r11d
  int v18; // eax
  __int64 v19; // rdi
  __int64 v20; // rax
  bool v21; // zf
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  USHORT v32; // r9
  unsigned int v33; // r10d
  unsigned int v34; // r10d
  LPGUID MessageGuid; // [rsp+20h] [rbp-E0h]
  char v36[8]; // [rsp+28h] [rbp-D8h]
  __int64 v37; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v38[24]; // [rsp+38h] [rbp-C8h] BYREF
  int v39; // [rsp+50h] [rbp-B0h]
  int v40; // [rsp+54h] [rbp-ACh]
  __int128 v41; // [rsp+58h] [rbp-A8h]
  void *v42; // [rsp+68h] [rbp-98h]
  __int64 v43; // [rsp+70h] [rbp-90h] BYREF
  void *v44; // [rsp+78h] [rbp-88h]
  __int64 v45; // [rsp+80h] [rbp-80h]
  int v46; // [rsp+88h] [rbp-78h] BYREF
  int v47; // [rsp+8Ch] [rbp-74h]
  unsigned __int64 v48; // [rsp+90h] [rbp-70h] BYREF
  int v49; // [rsp+98h] [rbp-68h] BYREF
  int v50; // [rsp+9Ch] [rbp-64h]
  KIRQL (__fastcall *v51)(__int64); // [rsp+A0h] [rbp-60h]
  __int128 v52; // [rsp+A8h] [rbp-58h]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  __int128 v54; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v55; // [rsp+D0h] [rbp-30h]
  __int128 v56; // [rsp+E0h] [rbp-20h]
  __int64 v57; // [rsp+F0h] [rbp-10h]
  _QWORD v58[32]; // [rsp+100h] [rbp+0h] BYREF
  char pszSrc[8]; // [rsp+200h] [rbp+100h] BYREF
  char v60[4]; // [rsp+208h] [rbp+108h] BYREF
  __int16 v61; // [rsp+20Ch] [rbp+10Ch]
  char v62; // [rsp+20Eh] [rbp+10Eh]
  __int128 v63; // [rsp+210h] [rbp+110h]
  __int128 v64; // [rsp+220h] [rbp+120h]
  char pszDest[16]; // [rsp+230h] [rbp+130h] BYREF
  __int64 v66; // [rsp+240h] [rbp+140h]

  v48 = -1LL;
  v50 = 0;
  HIDWORD(v43) = 0;
  v66 = 0LL;
  *(_DWORD *)&v38[4] = 0;
  *(_QWORD *)&v38[16] = 0LL;
  v41 = 0LL;
  v37 = 0LL;
  v63 = 0LL;
  v47 = a3;
  v64 = 0LL;
  v46 = 0;
  *(_OWORD *)pszDest = 0LL;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00653D8);
  IsSecureDevice = Device_IsSecureDevice(v8);
  *(_QWORD *)&v63 = 56LL;
  v10 = IsSecureDevice;
  pszDest[0] = 0;
  *(_QWORD *)&v64 = 0LL;
  *(_QWORD *)pszSrc = 0LL;
  *(_DWORD *)v60 = 0;
  v61 = 0;
  v62 = 0;
  v57 = 0LL;
  HIDWORD(v64) = 16;
  v66 = 0x200000002LL;
  v54 = 0LL;
  BYTE8(v64) = 0;
  v55 = 0LL;
  *((_QWORD *)&v63 + 1) = 512LL;
  v56 = 0LL;
  RtlStringCchPrintfA(pszDest, 0x10uLL, "%02d RUNDOWN", a3);
  v11 = 1;
  v42 = off_1C0065428;
  *(_QWORD *)v38 = 56LL;
  *(_QWORD *)&v38[8] = Controller_WdfEvtCleanupCallback;
  *(_QWORD *)&v38[16] = 0LL;
  v39 = 1;
  v40 = 1;
  v41 = 0LL;
  memset(v58, 0, 0xF8uLL);
  *(_QWORD *)((char *)&v58[9] + 4) = 0x7FFFFFFF7FFFFFFFLL;
  v58[0] = -4294967048LL;
  LODWORD(v58[9]) = 0;
  BYTE4(v58[12]) = 0;
  BYTE1(v58[13]) = 0;
  BYTE6(v58[13]) = 0;
  WORD2(v58[10]) = 0;
  v58[11] = 0LL;
  LODWORD(v58[12]) = 0;
  RtlStringCopyWorkerA((NTSTRSAFE_PSTR)&v58[14] + 3, v12, v13, v14, (size_t)MessageGuid);
  v58[3] = Controller_UcxEvtGetCurrentFrameNumber;
  v58[5] = Controller_UcxEvtReset;
  v58[1] = Controller_UcxEvtQueryUsbCapability;
  v58[28] = Controller_UcxEvtStartTrackingForTimeSync;
  v58[29] = Controller_UcxEvtStopTrackingForTimeSync;
  v58[30] = Controller_UcxEvtGetFrameNumberAndQpcForTimeSync;
  v58[4] = UsbDevice_UcxEvtDeviceAdd;
  if ( v10 )
  {
    memset(&v58[6], 0, 24);
  }
  else
  {
    v58[7] = Crashdump_UcxEvtGetDumpData;
    v58[8] = Crashdump_UcxEvtFreeDumpData;
    v58[6] = Controller_UcxEvtEnableForwardProgress;
  }
  DeviceEnumerator = Controller_GetDeviceEnumerator(a1, a2);
  if ( !DeviceEnumerator )
  {
    AcpiData = Controller_RetrievePciData(a1, a2, (__int64)&v54, &v48);
    if ( AcpiData < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)AcpiData;
      }
      v32 = 96;
      goto LABEL_30;
    }
    v17 = 2;
    goto LABEL_6;
  }
  if ( DeviceEnumerator == 1 )
  {
    v11 = 2;
    AcpiData = Controller_RetrieveAcpiData(a1, a2, pszSrc);
    if ( AcpiData < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)AcpiData;
      }
      v32 = 97;
      goto LABEL_30;
    }
  }
  else
  {
    AcpiData = Controller_RetrieveUrsData(a1, a2, &v46, (__int64)pszSrc, (__int64)&v54, &v48);
    if ( AcpiData < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)AcpiData;
      }
      v32 = 98;
      goto LABEL_30;
    }
    v11 = v46;
    v17 = 2;
    if ( v46 != 2 )
    {
LABEL_6:
      *(_QWORD *)((char *)&v58[9] + 4) = v54;
      WORD2(v58[10]) = WORD4(v54);
      v58[11] = __PAIR64__(v55, HIDWORD(v54));
      LODWORD(v58[12]) = DWORD1(v55);
      LODWORD(v58[9]) = 1;
      goto LABEL_7;
    }
  }
  LODWORD(v58[9]) = 2;
  RtlStringCchCopyA((NTSTRSAFE_PSTR)&v58[12] + 4, 5uLL, pszSrc);
  RtlStringCchCopyA((NTSTRSAFE_PSTR)&v58[13] + 1, v33, &pszSrc[5]);
  RtlStringCchCopyA((NTSTRSAFE_PSTR)&v58[13] + 6, v34, &v60[2]);
LABEL_7:
  v18 = v39;
  if ( v10 )
  {
    v18 = v17;
  }
  v39 = v18;
  AcpiData = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, _BYTE *, __int64 *))qword_1C00667E8)(
               UcxDriverGlobals,
               a1,
               v58,
               v38,
               &v37);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v32 = 99;
    goto LABEL_30;
  }
  v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
          WdfDriverGlobals,
          v37,
          off_1C0065428);
  *(_QWORD *)v19 = a1;
  *(_QWORD *)(v19 + 32) = v19 + 24;
  *(_QWORD *)(v19 + 24) = v19 + 24;
  *(_QWORD *)(v19 + 8) = v37;
  *(_QWORD *)(v19 + 328) = v48;
  *(_QWORD *)(v19 + 72) = a2;
  *(_DWORD *)(v19 + 176) = v47;
  *(_DWORD *)(v19 + 244) = v11;
  *(_BYTE *)(v19 + 601) = v10;
  v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
          WdfDriverGlobals,
          a1,
          off_1C00653D8);
  v21 = *(_DWORD *)(v19 + 244) == 1;
  *(_QWORD *)(v19 + 112) = *(_QWORD *)(v20 + 96);
  if ( v21 )
  {
    v22 = v55;
    *(_OWORD *)(v19 + 248) = v54;
    v23 = v56;
    *(_OWORD *)(v19 + 264) = v22;
    *(_QWORD *)&v22 = v57;
    *(_OWORD *)(v19 + 280) = v23;
    *(_QWORD *)(v19 + 296) = v22;
    *(_BYTE *)(v19 + 304) = 0;
    *(_BYTE *)(v19 + 309) = 0;
    *(_BYTE *)(v19 + 314) = 0;
  }
  else
  {
    *(_QWORD *)(v19 + 304) = *(_QWORD *)pszSrc;
    *(_DWORD *)(v19 + 312) = *(_DWORD *)v60;
    *(_WORD *)(v19 + 316) = v61;
    *(_BYTE *)(v19 + 318) = v62;
    *(_DWORD *)(v19 + 248) = 0x7FFFFFFF;
    *(_DWORD *)(v19 + 252) = 0x7FFFFFFF;
    *(_WORD *)(v19 + 256) = 0;
    *(_QWORD *)(v19 + 260) = 0LL;
    *(_DWORD *)(v19 + 268) = 0;
  }
  Controller_SetLogIdentifier(v19);
  *a4 = v19;
  v42 = off_1C0065068;
  v53 = 0LL;
  *((_QWORD *)&v41 + 1) = 0LL;
  *(_DWORD *)v38 = 56;
  v39 = 1;
  v40 = 1;
  v50 = 0;
  v51 = Controller_WdfEvtWatchdogTimerFunc;
  v49 = 40;
  v52 = 0LL;
  BYTE4(v52) = 1;
  memset(&v38[4], 0, 20);
  if ( v10 )
  {
    LODWORD(v52) = 0;
    v39 = 2;
  }
  else
  {
    LODWORD(v52) = 5000;
  }
  *(_QWORD *)&v41 = v37;
  DWORD2(v52) = 1000;
  AcpiData = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, int *, _BYTE *, __int64))(WdfFunctions_01023 + 2544))(
               WdfDriverGlobals,
               &v49,
               v38,
               v19 + 360);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v32 = 100;
    goto LABEL_30;
  }
  *(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
               WdfDriverGlobals,
               *(_QWORD *)(v19 + 360),
               off_1C0065068) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v42 = 0LL;
  v43 = 24LL;
  v39 = 1;
  v41 = (unsigned __int64)v37;
  v44 = Controller_IdleTimeoutUpdateWorker;
  memset(v38, 0, sizeof(v38));
  *(_DWORD *)v38 = 56;
  v40 = 1;
  v45 = 1LL;
  AcpiData = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _BYTE *, __int64))(WdfFunctions_01023 + 3032))(
               WdfDriverGlobals,
               &v43,
               v38,
               v19 + 568);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v32 = 101;
    goto LABEL_30;
  }
  v42 = 0LL;
  v43 = 24LL;
  v39 = 1;
  v41 = (unsigned __int64)v37;
  v44 = Controller_AudioOffloadWnfStateUpdateWorker;
  memset(v38, 0, sizeof(v38));
  *(_DWORD *)v38 = 56;
  v40 = 1;
  v45 = 1LL;
  AcpiData = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _BYTE *, __int64))(WdfFunctions_01023 + 3032))(
               WdfDriverGlobals,
               &v43,
               v38,
               v19 + 832);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v32 = 102;
    goto LABEL_30;
  }
  v42 = off_1C00650E0;
  v41 = (unsigned __int64)v37;
  v44 = Controller_TelemetryReportWorker;
  *(_DWORD *)v38 = 56;
  memset(&v38[4], 0, 20);
  v39 = 1;
  v40 = 1;
  v43 = 24LL;
  v45 = 1LL;
  AcpiData = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _BYTE *, __int64))(WdfFunctions_01023 + 3032))(
               WdfDriverGlobals,
               &v43,
               v38,
               v19 + 368);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v32 = 103;
    goto LABEL_30;
  }
  v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
          WdfDriverGlobals,
          *(_QWORD *)(v19 + 368),
          off_1C00650E0);
  KeInitializeMutex((PRKMUTEX)(v24 + 24), 0);
  *(_QWORD *)(v24 + 8) = v24;
  *(_QWORD *)v24 = v24;
  KeInitializeSpinLock((PKSPIN_LOCK)(v24 + 16));
  AcpiData = DynamicLock_Create(v37, a2, v10, (__int64 *)(v19 + 672));
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v32 = 104;
    goto LABEL_30;
  }
  v42 = 0LL;
  v39 = 1;
  v41 = (unsigned __int64)v37;
  memset(v38, 0, sizeof(v38));
  *(_DWORD *)v38 = 56;
  v40 = 1;
  AcpiData = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _BYTE *, __int64))(WdfFunctions_01023 + 104))(
               WdfDriverGlobals,
               v38,
               v19 + 688);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v32 = 105;
    goto LABEL_30;
  }
  v42 = off_1C00650E0;
  v41 = (unsigned __int64)v37;
  v44 = Controller_TimeSyncStartTrackingWorker;
  memset(&v38[4], 0, 20);
  *(_DWORD *)v38 = 56;
  v39 = 1;
  v40 = 1;
  v43 = 24LL;
  v45 = 1LL;
  AcpiData = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _BYTE *, __int64))(WdfFunctions_01023 + 3032))(
               WdfDriverGlobals,
               &v43,
               v38,
               v19 + 712);
  if ( AcpiData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)AcpiData;
    }
    v32 = 106;
    goto LABEL_30;
  }
  *(_BYTE *)(v19 + 720) = 0;
  *(_QWORD *)(v19 + 704) = v19 + 696;
  *(_QWORD *)(v19 + 696) = v19 + 696;
  *(_BYTE *)(v19 + 664) = 0;
  KeQueryPerformanceCounter((PLARGE_INTEGER)(v19 + 784));
  *(_QWORD *)(v19 + 792) = 0LL;
  *(_QWORD *)(v19 + 800) = 0LL;
  *(_DWORD *)(v19 + 808) = 0;
  *(_DWORD *)(v19 + 680) = 0;
  Controller_QuerySupportedDSMs(v19);
  *(_OWORD *)(v19 + 336) = 0LL;
  Controller_PopulateDeviceFlags(v19, v25, v26);
  if ( (*(_BYTE *)(v19 + 336) & 0x10) != 0 )
  {
    AcpiData = -1073741637;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(a2, 2u, 4u, 0x6Bu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
    }
  }
  else
  {
    if ( !v10 )
    {
      v27 = 0;
LABEL_24:
      *(_DWORD *)(v19 + 604) = v27;
      *(_QWORD *)(v19 + 636) = 0LL;
      AcpiData = DynamicLock_Create(v37, a2, 0, (__int64 *)(v19 + 648));
      if ( AcpiData >= 0 )
      {
        return (unsigned int)Controller_AllocateIrqlTrackingArray(v19, v28, v29, v30);
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)AcpiData;
      }
      v32 = 108;
LABEL_30:
      *(_DWORD *)v36 = AcpiData;
      WPP_RECORDER_SF_d(a2, 2u, 4u, v32, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, *(_QWORD *)v36);
      return (unsigned int)AcpiData;
    }
    AcpiData = Controller_ReferenceTrustletProcess(v19);
    if ( AcpiData >= 0 )
    {
      AcpiData = Controller_CreateSecureObject(v19);
      if ( AcpiData >= 0 )
      {
        v27 = (*(_DWORD *)(v19 + 608) != 1) + 1;
        goto LABEL_24;
      }
    }
  }
  return (unsigned int)AcpiData;
}
