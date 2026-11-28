/*
 * XREFs of USBPORT_ProcessURB @ 0x1C0003450
 * Callers:
 *     USBPORT_Dispatch @ 0x1C0002FE0 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_Core_DetectActiveUrb @ 0x1C0003BC0 (USBPORT_Core_DetectActiveUrb.c)
 *     USBPORT_LockBufferPagesInUrbForDMA @ 0x1C0003D70 (USBPORT_LockBufferPagesInUrbForDMA.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0005700 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C0005AC8 (USBPORT_SetUSBDError.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00076C8 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C0008EA4 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000FC50 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C00104FC (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C0015100 (USBPORT_Core_AllocTransferEx.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00192C0 (memmove.c)
 *     USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1C00334F8 (USBPORT_Core_RevertIsoTegraDoubleBuffers.c)
 *     USBPORT_Core_UnlinkTransfer @ 0x1C0033868 (USBPORT_Core_UnlinkTransfer.c)
 *     USBPORT_ValidatePipeHandle @ 0x1C003B588 (USBPORT_ValidatePipeHandle.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003BAC0 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteHcData3 @ 0x1C003BC70 (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x1C003BF28 (USBPORT_EtwWriteHcDeviceData3.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003D188 (USBPort_GetTimeStampInMicroSeconds.c)
 *     UsbFreeToLookaside @ 0x1C0043118 (UsbFreeToLookaside.c)
 */

__int64 __fastcall USBPORT_ProcessURB(__int64 a1, _QWORD *a2, ULONG_PTR a3, ULONG_PTR a4, __int64 a5)
{
  ULONG_PTR v6; // rbx
  ULONG_PTR v8; // r13
  _DWORD *v9; // r12
  __int128 *v10; // r8
  ULONG_PTR v11; // rax
  ULONG_PTR v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // r12
  __int64 v16; // rcx
  __int64 v17; // rax
  ULONG_PTR v18; // rsi
  __int16 v19; // cx
  ULONG_PTR v20; // rax
  ULONG_PTR v21; // rdi
  __int64 v22; // rcx
  bool v23; // zf
  KSPIN_LOCK *v24; // r12
  KIRQL v25; // al
  __int64 v26; // r8
  KIRQL v27; // cl
  __int64 v28; // rdx
  _QWORD **v29; // rdi
  _QWORD *v30; // rdx
  _QWORD *v31; // rax
  int v32; // eax
  __int64 Pool2; // rax
  _QWORD *v34; // rax
  _QWORD *v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // r12
  int v40; // eax
  ULONG_PTR v41; // rcx
  __int64 v42; // r8
  _QWORD *v43; // rcx
  _QWORD *v44; // rax
  ULONG_PTR v45; // rax
  ULONG_PTR v46; // r11
  __int64 v47; // rcx
  __int64 v48; // rdi
  unsigned int v49; // ecx
  ULONG_PTR v50; // rdi
  int v51; // eax
  __int64 v52; // rdi
  __int64 v53; // rdx
  __int64 v54; // rcx
  int v55; // eax
  __int64 v56; // rdx
  signed __int32 v57; // eax
  __int64 v58; // rdx
  __int64 v59; // rbx
  __int64 v60; // rcx
  ULONG v62; // edx
  unsigned int v63; // eax
  __int64 v64; // r8
  __int64 v65; // r8
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  int v70; // eax
  void *v71; // r8
  int v72; // eax
  void *v73; // r8
  int v74; // eax
  __int64 v75; // r11
  void *v76; // r9
  __int64 v77; // r11
  __int64 v78; // r11
  int v79; // eax
  __int64 v80; // r11
  __int64 v81; // r11
  __int64 v82; // r11
  PMDL Mdl; // rax
  ULONG_PTR v84; // r8
  __int64 v85; // rcx
  __int64 v86; // r10
  __int64 v87; // rdx
  __int64 v88; // r9
  int v89; // eax
  __int64 v90; // r8
  __int64 v91; // rdx
  __int64 v92; // rcx
  int v93; // eax
  __int64 v94; // r8
  __int64 v95; // r9
  __int64 v96; // rdx
  ULONG_PTR v97; // rsi
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rax
  ULONG_PTR v101; // r11
  __int64 v102; // rdi
  __int64 v103; // r12
  ULONG_PTR v104; // rsi
  __int64 v105; // rcx
  unsigned int v106; // eax
  __int64 v107; // rcx
  int v108; // eax
  __int64 v109; // rdx
  signed __int32 v110; // r15d
  int v111; // r8d
  const wchar_t *v112; // r9
  const wchar_t *v113; // rcx
  __int64 v114; // rax
  int v115; // ecx
  unsigned __int16 v116; // dx
  int BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  ULONG_PTR v118; // [rsp+60h] [rbp-A0h] BYREF
  int v119; // [rsp+68h] [rbp-98h]
  __int64 v120; // [rsp+70h] [rbp-90h]
  unsigned __int16 v121; // [rsp+78h] [rbp-88h]
  ULONG_PTR BugCheckParameter3; // [rsp+80h] [rbp-80h] BYREF
  KIRQL v123; // [rsp+88h] [rbp-78h]
  __int128 *v124; // [rsp+90h] [rbp-70h]
  __int64 v125; // [rsp+98h] [rbp-68h]
  int v126; // [rsp+A0h] [rbp-60h]
  __int64 v127; // [rsp+A8h] [rbp-58h]
  __int64 v128; // [rsp+B0h] [rbp-50h]
  ULONG_PTR v129; // [rsp+B8h] [rbp-48h]
  _DWORD *v130; // [rsp+C0h] [rbp-40h]
  __int64 v131; // [rsp+C8h] [rbp-38h]
  __int128 v132; // [rsp+D0h] [rbp-30h]
  __int64 TimeStampInMicroSeconds; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v134; // [rsp+E8h] [rbp-18h]
  __int64 v135; // [rsp+F0h] [rbp-10h]
  __int128 v136; // [rsp+F8h] [rbp-8h] BYREF

  v118 = a4;
  v131 = a5;
  v6 = 0LL;
  LOBYTE(v126) = 0;
  BugCheckParameter3 = a3;
  v8 = 0LL;
  v120 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v134 = 0LL;
  v136 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v9 = (_DWORD *)a2[8];
  v130 = v9;
  if ( *v9 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v9, 0x4F444648uLL, 0LL);
  v119 = 0;
  if ( g_IoGetActivityIdIrp && (int)g_IoGetActivityIdIrp(BugCheckParameter3, &v136) >= 0 )
    v10 = &v136;
  else
    v10 = 0LL;
  v11 = v118;
  v124 = v10;
  if ( *(_WORD *)v118 < 0x18u )
  {
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_HEADER_LENGTH_WARNING,
      v10,
      &BugCheckParameter3,
      8,
      &v118,
      8,
      v118,
      24);
    v11 = v118;
  }
  *(_DWORD *)(v11 + 4) = 0;
  v12 = v118;
  v13 = a2[8];
  v15 = *(unsigned __int16 *)(v118 + 2);
  v121 = *(_WORD *)(v118 + 2);
  v14 = v121;
  v125 = v121;
  if ( *(_QWORD *)(v13 + 40) )
  {
    v16 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v16 = 1112692080;
    *(_QWORD *)(v16 + 8) = v118;
    *(_QWORD *)(v16 + 16) = BugCheckParameter3;
    *(_QWORD *)(v16 + 24) = v14;
    v12 = v118;
  }
  else
  {
    v125 = v15;
  }
  *(_DWORD *)(v12 + 16) = 0;
  if ( (unsigned int)v14 > 0x34 )
  {
    LODWORD(v48) = USBPORT_SetUSBDError(v118, 2147484160LL);
    v119 = v48;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_FUNCTION,
      v64,
      &BugCheckParameter3,
      8,
      &v118,
      8,
      v118,
      24);
    v46 = 0LL;
    goto LABEL_75;
  }
  v17 = 3 * v14;
  v127 = v14;
  v18 = v118;
  v19 = *((_WORD *)&UrbDispatchTable + 4 * v17 + 4);
  if ( v19 && v19 != *(_WORD *)v118 )
  {
    LODWORD(v48) = USBPORT_SetUSBDError(v118, 2147484416LL);
    v119 = v48;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_HEADER_LENGTH,
      v65,
      &BugCheckParameter3,
      8,
      &v118,
      8,
      v118,
      24);
    v46 = 0LL;
    LOWORD(v14) = v15;
    goto LABEL_75;
  }
  v6 = *(_QWORD *)(v118 + 8);
  if ( !v6 )
  {
    v20 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v20 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, v20, 0x4F445052uLL, 0LL);
    *(_QWORD *)(v118 + 8) = *(_QWORD *)(v20 + 1024);
    v18 = v118;
    v6 = *(_QWORD *)(v118 + 8);
  }
  v21 = a2[8];
  if ( *(_QWORD *)(v21 + 40) )
  {
    v22 = *(_QWORD *)(v21 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
    *(_DWORD *)v22 = 1215718756;
    *(_QWORD *)(v22 + 8) = v6;
    *(_QWORD *)(v22 + 16) = v118;
    *(_QWORD *)(v22 + 24) = 0LL;
    v21 = a2[8];
    v18 = v118;
  }
  v23 = *(_DWORD *)v21 == 1329874504;
  v129 = 0LL;
  if ( !v23 )
    KeBugCheckEx(0xFEu, 6uLL, v21, 0x4F444648uLL, 0LL);
  v24 = (KSPIN_LOCK *)(v21 + 4672);
  v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v21 + 4672));
  v26 = a2[8];
  v27 = v25;
  v123 = v25;
  if ( *(_QWORD *)(v26 + 40) )
  {
    v27 = v25;
    v28 = *(_QWORD *)(v26 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
    *(_DWORD *)v28 = 1046768758;
    *(_QWORD *)(v28 + 8) = v6;
    *(_QWORD *)(v28 + 16) = 4LL;
    *(_QWORD *)(v28 + 24) = v18;
  }
  v29 = (_QWORD **)(v21 + 4640);
  v30 = *v29;
  if ( *v29 != v29 )
  {
    while ( v6 )
    {
      v31 = v30 - 20;
      v30 = (_QWORD *)*v30;
      if ( v31 == (_QWORD *)v6 )
      {
        v32 = *(_DWORD *)(v6 + 20);
        v129 = v6;
        if ( (v32 & 4) == 0 )
        {
LABEL_107:
          KeReleaseSpinLock(v24, v27);
          goto LABEL_108;
        }
        if ( !v18 )
          break;
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 48));
        Pool2 = ExAllocatePool2(64LL, 56LL, 1885500277LL);
        if ( Pool2 )
        {
          *(_QWORD *)(Pool2 + 8) = v6;
          *(_DWORD *)Pool2 = 1383490884;
          *(_QWORD *)(Pool2 + 16) = v18;
          *(_DWORD *)(Pool2 + 4) = 1415737941;
          *(_BYTE *)(Pool2 + 48) = 1;
          v34 = (_QWORD *)(Pool2 + 32);
          v35 = *(_QWORD **)(v6 + 224);
          if ( *v35 != v6 + 216 )
            __fastfail(3u);
          *v34 = v6 + 216;
          v34[1] = v35;
          *v35 = v34;
          *(_QWORD *)(v6 + 224) = v34;
        }
        else
        {
          ++*(_DWORD *)(v6 + 232);
        }
        KeReleaseSpinLock(v24, v123);
        goto LABEL_33;
      }
      if ( v30 == v29 )
        goto LABEL_107;
    }
  }
  KeReleaseSpinLock(v24, v27);
  if ( !v129 )
  {
LABEL_108:
    v66 = a2[8];
    if ( *(_QWORD *)(v66 + 40) )
    {
      v67 = *(_QWORD *)(v66 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v66 + 24)) & *(_DWORD *)(v66 + 32));
      *(_DWORD *)v67 = 560229494;
      *(_QWORD *)(v67 + 8) = v6;
      *(_QWORD *)(v67 + 16) = 0LL;
      *(_QWORD *)(v67 + 24) = 0LL;
      v68 = a2[8];
      if ( *(_QWORD *)(v68 + 40) )
      {
        v69 = *(_QWORD *)(v68 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v68 + 24)) & *(_DWORD *)(v68 + 32));
        *(_DWORD *)v69 = 1112692001;
        *(_QWORD *)(v69 + 8) = v118;
        *(_QWORD *)(v69 + 16) = BugCheckParameter3;
        *(_QWORD *)(v69 + 24) = v127;
      }
    }
    USBPORT_SetUSBDError(v118, 3221254144LL);
    v119 = -1073741810;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_DEVICE_HANDLE,
      v124,
      &BugCheckParameter3,
      8,
      &v118,
      8,
      v118,
      24);
    v6 = 0LL;
    v46 = 0LL;
    goto LABEL_180;
  }
LABEL_33:
  if ( (v130[333] & 4) != 0 || (v130[419] & 0x40) != 0 )
  {
    v98 = a2[8];
    if ( *(_QWORD *)(v98 + 40) )
    {
      v99 = *(_QWORD *)(v98 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v98 + 24)) & *(_DWORD *)(v98 + 32));
      *(_DWORD *)v99 = 1917998369;
      *(_QWORD *)(v99 + 8) = v118;
      *(_QWORD *)(v99 + 16) = BugCheckParameter3;
      *(_QWORD *)(v99 + 24) = v127;
    }
    USBPORT_SetUSBDError(v118, 3221254144LL);
    v119 = -1073741810;
    USBPORT_EtwWriteHcDeviceData3(
      a2,
      v6,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_DUE_TO_HC_SUSPEND,
      v124,
      &BugCheckParameter3);
    v46 = 0LL;
LABEL_180:
    v15 = v125;
    goto LABEL_181;
  }
  v36 = a2[8];
  if ( *(_QWORD *)(v36 + 40) )
  {
    v37 = *(_QWORD *)(v36 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
    *(_DWORD *)v37 = 1112692068;
    *(_QWORD *)(v37 + 8) = v118;
    *(_QWORD *)(v37 + 16) = BugCheckParameter3;
    v38 = v127;
    *(_QWORD *)(v37 + 24) = v127;
  }
  else
  {
    v38 = v127;
  }
  v39 = 24 * v38;
  v40 = *((_DWORD *)&UrbDispatchTable + 6 * v38 + 4);
  if ( (v40 & 1) == 0 )
  {
    if ( (v40 & 0x40) == 0 )
    {
      LOWORD(v14) = v121;
      v52 = 0LL;
      goto LABEL_71;
    }
    v52 = *(_QWORD *)(v118 + 24);
    if ( (unsigned __int8)USBPORT_ValidatePipeHandle(v6, v52) )
    {
      if ( (*(_DWORD *)(v52 + 12) & 2) == 0 )
      {
        v120 = USBPORT_EndpointFromHandle(*(_QWORD *)(v52 + 24));
        v97 = v120;
        USBPORT_AssertSig(v120);
        if ( (*(_DWORD *)(v97 + 32) & 2) != 0 )
        {
          LODWORD(v48) = USBPORT_SetUSBDError(v118, 0LL);
          v119 = v48;
          USBPORT_EtwWriteHcDeviceData3(
            a2,
            v6,
            &USBPORT_ETW_EVENT_DISPATCH_URB_NOP_ROOTHUB_PIPE_HANDLE_REQUEST,
            v124,
            &BugCheckParameter3);
          LOWORD(v14) = v121;
          goto LABEL_120;
        }
        LOWORD(v14) = v121;
        goto LABEL_71;
      }
      v72 = USBPORT_SetUSBDError(v118, 0LL);
      v73 = &USBPORT_ETW_EVENT_DISPATCH_URB_NOP_ZERO_BW_PIPE_HANDLE_REQUEST;
    }
    else
    {
      v72 = USBPORT_SetUSBDError(v118, 2147485184LL);
      v73 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_PIPE_HANDLE;
    }
    LODWORD(v48) = v72;
    v119 = v72;
    USBPORT_EtwWriteHcDeviceData3(a2, v6, v73, v124, &BugCheckParameter3);
    LOWORD(v14) = v121;
    v46 = 0LL;
    goto LABEL_123;
  }
  v8 = v118;
  v41 = v6 + 80;
  if ( (v40 & 4) != 0 )
  {
    *(_QWORD *)(v118 + 24) = v41;
    _InterlockedOr((volatile signed __int32 *)(v8 + 32), 8u);
  }
  LOWORD(v14) = v121;
  if ( (*(_DWORD *)(v8 + 32) & 8) != 0 && (v121 == 50 || v121 == 8) )
    *(_QWORD *)(v8 + 24) = v41;
  if ( (_WORD)v14 != 50 && *(_QWORD *)(v8 + 56) )
  {
    v70 = USBPORT_SetUSBDError(v8, 2147484416LL);
    v71 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_URB_LINK;
LABEL_118:
    LODWORD(v48) = v70;
    v119 = v70;
    USBPORT_EtwWriteHcDeviceData3(a2, v6, v71, v124, &BugCheckParameter3);
    goto LABEL_120;
  }
  *(_QWORD *)(v8 + 64) = 0LL;
  if ( (*(_DWORD *)((_BYTE *)&UrbDispatchTable + v39 + 16) & 8) != 0 )
  {
    *(_QWORD *)(v8 + 40) = 0LL;
    *(_QWORD *)(v8 + 48) = 0LL;
    *(_DWORD *)(v8 + 36) = 0;
  }
  v23 = *(_DWORD *)v6 == 1215718724;
  v42 = *(_QWORD *)(v8 + 24);
  v128 = v42;
  if ( !v23 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x48766544uLL, 0LL);
  v43 = *(_QWORD **)(v6 + 176);
  if ( v43 == (_QWORD *)(v6 + 176) )
  {
LABEL_117:
    v70 = USBPORT_SetUSBDError(v8, 2147485184LL);
    v71 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_PIPE_HANDLE;
    goto LABEL_118;
  }
  while ( 1 )
  {
    v44 = v43 - 4;
    v43 = (_QWORD *)*v43;
    if ( v44 == (_QWORD *)v42 )
      break;
    if ( v43 == (_QWORD *)(v6 + 176) )
      goto LABEL_117;
  }
  if ( (*(_DWORD *)(v42 + 12) & 2) != 0 )
  {
    v70 = USBPORT_SetUSBDError(v8, 2147484416LL);
    v71 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ZERO_BW_PIPE_HANDLE;
    goto LABEL_118;
  }
  v45 = *(_QWORD *)(v42 + 24);
  if ( *(_DWORD *)(v45 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v45, 0x66725045uLL, 0LL);
  v46 = *(_QWORD *)(v45 + 24);
  v120 = v46;
  if ( *(_DWORD *)(v46 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v46, 0x50456368uLL, 0LL);
  v47 = (unsigned __int16)v14;
  if ( (unsigned __int16)v14 == 50 || (v47 = (unsigned int)(unsigned __int16)v14 - 8, (unsigned __int16)v14 == 8) )
  {
    if ( *(_DWORD *)(v46 + 444) == 1 )
    {
      LODWORD(v48) = v119;
    }
    else
    {
      LODWORD(v48) = USBPORT_SetUSBDError(v8, 2147485184LL);
      v119 = v48;
      USBPORT_EtwWriteHcDeviceEndpointData3(
        a2,
        v6,
        v78,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_ENDPOINT,
        v124,
        &BugCheckParameter3);
      v46 = v120;
    }
    if ( (*(_DWORD *)(v6 + 152) & 0x80u) != 0 )
    {
      v47 = *(unsigned __int8 *)(v8 + 128);
      if ( (v47 & 3) == 0
        && (v47 & 0x60) == 0x40
        && (v47 & 0x80u) != 0LL
        && *(_BYTE *)(v8 + 129) == *(_BYTE *)(v6 + 528)
        && !*(_WORD *)(v8 + 130) )
      {
        v79 = (unsigned __int8)v126;
        if ( *(_WORD *)(v8 + 132) == 7 )
          v79 = 1;
        v126 = v79;
      }
    }
    if ( *(_DWORD *)(v8 + 36) > 0x10000u )
    {
      v74 = USBPORT_SetUSBDError(v8, 2147484416LL);
      v76 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_BUFFER_LENGTH;
      goto LABEL_146;
    }
    goto LABEL_57;
  }
  if ( (unsigned __int16)v14 == 9 )
  {
    v63 = *(_DWORD *)(v46 + 444);
    v47 = v63;
    if ( v63 == 3 )
    {
      LODWORD(v48) = v119;
    }
    else
    {
      if ( v63 == 2 )
      {
        LODWORD(v48) = v119;
      }
      else
      {
        LODWORD(v48) = USBPORT_SetUSBDError(v8, 2147485184LL);
        v119 = v48;
        USBPORT_EtwWriteHcDeviceEndpointData3(
          a2,
          v6,
          v77,
          &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_BULK_OR_INTERRUPT_TRANSFER_ENDPOINT,
          v124,
          &BugCheckParameter3);
        v46 = v120;
        v47 = *(unsigned int *)(v120 + 444);
      }
      if ( (_DWORD)v47 == 2 )
      {
        if ( *(_DWORD *)(v8 + 36) <= 0x400000u )
          goto LABEL_57;
        goto LABEL_135;
      }
    }
    if ( (_DWORD)v47 == 3 && *(_DWORD *)(v8 + 36) > 0x400000u )
    {
LABEL_135:
      v74 = USBPORT_SetUSBDError(v8, 2147484416LL);
      v76 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_BULK_OR_INTERRUPT_TRANSFER_BUFFER_LENGTH;
      goto LABEL_146;
    }
LABEL_57:
    if ( (int)v48 < 0 )
    {
LABEL_123:
      v15 = v125;
      goto LABEL_75;
    }
    goto LABEL_58;
  }
  if ( (unsigned __int16)v14 == 10 && *(_DWORD *)(v46 + 444) )
  {
    v74 = USBPORT_SetUSBDError(v8, 2147485184LL);
    v76 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ISOCHRONOUS_TRANSFER_ENDPOINT;
LABEL_146:
    LODWORD(v48) = v74;
    v119 = v74;
    USBPORT_EtwWriteHcDeviceEndpointData3(a2, v6, v75, v76, v124, &BugCheckParameter3);
    v46 = v120;
    goto LABEL_57;
  }
LABEL_58:
  v49 = *(_DWORD *)(v8 + 36);
  if ( v49 )
  {
    if ( !*(_QWORD *)(v8 + 40) && !*(_QWORD *)(v8 + 48) )
    {
      LODWORD(v48) = USBPORT_SetUSBDError(v8, 2147484416LL);
      v119 = v48;
      USBPORT_EtwWriteHcDeviceEndpointData3(
        a2,
        v6,
        v80,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_NULL_TRANSFER_BUFFER_AND_MDL,
        v124,
        &BugCheckParameter3);
      goto LABEL_120;
    }
  }
  else if ( *(_QWORD *)(v8 + 48) )
  {
    LODWORD(v48) = USBPORT_SetUSBDError(v8, 2147484416LL);
    v119 = v48;
    USBPORT_EtwWriteHcDeviceEndpointData3(
      a2,
      v6,
      v81,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_NON_NULL_TRANSFER_BUFFER_MDL,
      v124,
      &BugCheckParameter3);
LABEL_120:
    v46 = v120;
    goto LABEL_123;
  }
  if ( *(_DWORD *)(v46 + 444) == 1 && ((_BYTE)v126 == 1 && v49 > 0x10000 || v49 > *(_DWORD *)(v46 + 476)) )
  {
    LODWORD(v48) = USBPORT_SetUSBDError(v8, 2147484416LL);
    v119 = v48;
    USBPORT_EtwWriteHcDeviceEndpointData3(
      a2,
      v6,
      v82,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_BUFFER_LENGTH,
      v124,
      &BugCheckParameter3);
    goto LABEL_120;
  }
  v50 = v118;
  *(_DWORD *)(v118 + 16) &= ~2u;
  *(_DWORD *)(v50 + 16) &= ~0x80u;
  if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(v50 + 48) && *(_QWORD *)(v50 + 40) && *(_DWORD *)(v50 + 36) )
    USBPORT_LockBufferPagesInUrbForDMA(v50);
  if ( !*(_QWORD *)(v8 + 48) )
  {
    v62 = *(_DWORD *)(v8 + 36);
    if ( v62 )
    {
      Mdl = IoAllocateMdl(*(PVOID *)(v8 + 40), v62, 0, 0, 0LL);
      *(_QWORD *)(v8 + 48) = Mdl;
      if ( !Mdl )
      {
        v84 = v120;
        if ( (*(_DWORD *)(v8 + 32) & 0x10) == 0 )
        {
          *(_QWORD *)(v8 + 48) = 0LL;
LABEL_162:
          v89 = USBPORT_SetUSBDError(v8, 3221229568LL);
          v91 = a2[8];
          LODWORD(v48) = v89;
          v119 = v89;
          if ( *(_QWORD *)(v91 + 40) )
          {
            v92 = *(_QWORD *)(v91 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v91 + 24)) & *(_DWORD *)(v91 + 32));
            *(_DWORD *)v92 = 1061311061;
            *(_QWORD *)(v92 + 8) = v118;
            *(_QWORD *)(v92 + 16) = BugCheckParameter3;
            *(_QWORD *)(v92 + 24) = (unsigned __int16)v14;
          }
          USBPORT_EtwWriteHcDeviceEndpointData3(
            a2,
            v6,
            v90,
            &USBPORT_ETW_EVENT_DISPATCH_URB_ALLOCATE_MDL_FAILURE,
            v124,
            &BugCheckParameter3);
          goto LABEL_120;
        }
        v85 = *(_QWORD *)(v120 + 696);
        if ( !v85
          || *(_DWORD *)(v8 + 36) > *(_DWORD *)v85
          || _InterlockedCompareExchange((volatile signed __int32 *)(v85 + 4), 1, 0) )
        {
          v86 = 0LL;
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(v84 + 696) + 16LL) = KeGetCurrentThread();
          v86 = *(_QWORD *)(*(_QWORD *)(v84 + 696) + 8LL);
        }
        *(_QWORD *)(v8 + 48) = v86;
        if ( !v86 )
          goto LABEL_162;
        v87 = *(_QWORD *)(v8 + 40);
        v88 = *(unsigned int *)(v8 + 36);
        *(_QWORD *)v86 = 0LL;
        *(_WORD *)(v86 + 10) = 0;
        *(_DWORD *)(v86 + 40) = v88;
        *(_QWORD *)(v86 + 32) = v87 & 0xFFFFFFFFFFFFF000uLL;
        *(_DWORD *)(v86 + 44) = v87 & 0xFFF;
        *(_WORD *)(v86 + 8) = 8 * ((((unsigned __int64)(v87 & 0xFFF) + v88 + 4095) >> 12) + 6);
        if ( !*(_QWORD *)(v8 + 48) )
          goto LABEL_162;
      }
      _InterlockedOr((volatile signed __int32 *)(v8 + 16), 2u);
      MmBuildMdlForNonPagedPool(*(PMDL *)(v8 + 48));
    }
  }
  v51 = USBPORT_Core_AllocTransferEx((_DWORD)a2, v8, v6, BugCheckParameter3, 0LL, 0, 0LL, 0LL);
  if ( v51 < 0 )
  {
    v93 = USBPORT_SetUSBDError(v8, (unsigned int)v51);
    v95 = a2[8];
    LODWORD(v48) = v93;
    v119 = v93;
    if ( *(_QWORD *)(v95 + 40) )
    {
      v96 = *(_QWORD *)(v95 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v95 + 24)) & *(_DWORD *)(v95 + 32));
      *(_DWORD *)v96 = 557994581;
      *(_QWORD *)(v96 + 8) = v118;
      *(_QWORD *)(v96 + 16) = v94;
      *(_QWORD *)(v96 + 24) = v93;
    }
    USBPORT_EtwWriteHcDeviceEndpointData3(
      a2,
      v6,
      v120,
      &USBPORT_ETW_EVENT_DISPATCH_URB_ALLOCATE_TRANSFER_CONTEXT_FAILURE,
      v124,
      &BugCheckParameter3);
    goto LABEL_120;
  }
  v52 = v128;
LABEL_71:
  USBPORT_Core_DetectActiveUrb(a2, BugCheckParameter3, v118);
  v53 = a2[8];
  if ( *(_QWORD *)(v53 + 40) )
  {
    v54 = *(_QWORD *)(v53 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
    *(_DWORD *)v54 = 1046639189;
    *(_QWORD *)(v54 + 8) = 0LL;
    *(_QWORD *)(v54 + 16) = (unsigned __int16)v14;
    *(_QWORD *)(v54 + 24) = BugCheckParameter3;
  }
  v55 = (*(__int64 (__fastcall **)(_QWORD *, ULONG_PTR, ULONG_PTR, ULONG_PTR, __int64, __int64, __int128 *))((char *)&UrbDispatchTable + v39))(
          a2,
          BugCheckParameter3,
          v118,
          v6,
          v52,
          v120,
          v124);
  v56 = a2[8];
  v46 = v120;
  v15 = v125;
  v119 = v55;
  if ( *(_QWORD *)(v56 + 40) )
  {
    v57 = _InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 24), 0xFFFFFFFF);
    v48 = v119;
    v47 = *(_QWORD *)(v56 + 40) + 32LL * ((unsigned int)(v57 - 1) & *(_DWORD *)(v56 + 32));
    *(_DWORD *)v47 = 1013084757;
    *(_QWORD *)(v47 + 8) = v48;
    *(_QWORD *)(v47 + 16) = (unsigned __int16)v14;
    *(_QWORD *)(v47 + 24) = 0LL;
  }
  else
  {
    LODWORD(v48) = v55;
  }
LABEL_75:
  if ( (_DWORD)v48 == 259 )
  {
    v58 = a2[8];
    LODWORD(v59) = v119;
    if ( *(_QWORD *)(v58 + 40) )
    {
      v60 = *(_QWORD *)(v58 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v58 + 24)) & *(_DWORD *)(v58 + 32));
      *(_DWORD *)v60 = 1112692048;
      *(_QWORD *)(v60 + 8) = v118;
      *(_QWORD *)(v60 + 16) = BugCheckParameter3;
      *(_QWORD *)(v60 + 24) = (unsigned __int16)v14;
    }
    goto LABEL_78;
  }
LABEL_181:
  if ( (*(_DWORD *)(v118 + 16) & 0x20) != 0 )
  {
    v100 = USBPORT_Core_UnlinkTransfer(a2, v118, *(_QWORD *)(v118 + 64));
    v102 = v100;
    v103 = *(_QWORD *)(v100 + 880);
    v104 = *(_QWORD *)(v100 + 440);
    if ( v103 )
    {
      v105 = *(_QWORD *)(USBPORT_EndpointFromHandle(*(_QWORD *)(v100 + 440)) + 696);
      if ( v105 && *(_QWORD *)(v105 + 56) == v103 )
      {
        v101 = v120;
        v103 = 0LL;
        *(_DWORD *)(v105 + 48) = 0;
      }
      else
      {
        UsbFreeToLookaside(*(_QWORD *)(v102 + 880));
        v101 = v120;
        v103 = 0LL;
        *(_QWORD *)(v102 + 880) = 0LL;
      }
    }
    if ( *(_BYTE *)(v102 + 69) )
    {
      if ( !*(_DWORD *)(v101 + 448) || *(_DWORD *)(v101 + 444) == 1 )
      {
        v106 = *(_DWORD *)(v102 + 196);
        if ( v106 )
          memmove(*(void **)(v102 + 96), *(const void **)(v102 + 72), v106);
      }
      IoFreeMdl(*(PMDL *)(v102 + 80));
      ExFreePoolWithTag(*(PVOID *)(v102 + 72), 0);
      v101 = v120;
      *(_QWORD *)(v102 + 384) = *(_QWORD *)(v102 + 88);
      *(_QWORD *)(v102 + 80) = v103;
      *(_QWORD *)(v102 + 96) = v103;
      *(_QWORD *)(v102 + 88) = v103;
      *(_BYTE *)(v102 + 69) = 0;
    }
    if ( *((_BYTE *)v130 + 5776) )
      USBPORT_Core_RevertIsoTegraDoubleBuffers(v102, v101);
    v107 = *(_QWORD *)(USBPORT_EndpointFromHandle(v104) + 696);
    if ( v107 && *(_QWORD *)(v107 + 32) == v102 )
    {
      *(_DWORD *)(v107 + 24) = v103;
      USBPORT_DereferenceEndpoint(a2, v104);
    }
    else
    {
      USBPORT_DereferenceEndpoint(a2, v104);
      if ( v102 )
        UsbFreeToLookaside(v102);
    }
    v46 = v120;
    v15 = v125;
  }
  if ( v8 )
  {
    v108 = *(_DWORD *)(v8 + 16);
    if ( (v108 & 0x80u) != 0 )
    {
      MmUnlockPages(*(PMDL *)(v8 + 48));
      *(_DWORD *)(v8 + 16) &= ~0x80u;
      v108 = *(_DWORD *)(v8 + 16);
      v46 = v120;
    }
    if ( (v108 & 2) != 0 )
    {
      v47 = *(_QWORD *)(v46 + 696);
      if ( v47 && *(_QWORD *)(v47 + 8) == *(_QWORD *)(v8 + 48) )
        *(_DWORD *)(v47 + 4) = 0;
      else
        IoFreeMdl(*(PMDL *)(v8 + 48));
      *(_DWORD *)(v8 + 16) &= ~2u;
      *(_QWORD *)(v8 + 48) = 0LL;
    }
  }
  if ( v6 )
  {
    USBPORT_AssertSig(v6);
    LOBYTE(BugCheckParameter4) = 1;
    USBPORT_DereferenceDeviceHandle(a2, v6, v118, 1415737941LL, BugCheckParameter4);
  }
  v109 = a2[8];
  if ( *(_QWORD *)(v109 + 40) )
  {
    v110 = _InterlockedExchangeAdd((volatile signed __int32 *)(v109 + 24), 0xFFFFFFFF);
    v59 = v119;
    v47 = *(_QWORD *)(v109 + 40) + 32LL * ((unsigned int)(v110 - 1) & *(_DWORD *)(v109 + 32));
    *(_DWORD *)v47 = 1920099669;
    *(_QWORD *)(v47 + 8) = v59;
    *(_QWORD *)(v47 + 16) = v15;
    *(_QWORD *)(v47 + 24) = BugCheckParameter3;
  }
  else
  {
    LODWORD(v59) = v119;
  }
  USBPORT_Core_IoCompleteIrp(v47, BugCheckParameter3, v131, (unsigned int)v59, 0LL);
LABEL_78:
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v134 = USBPort_GetTimeStampInMicroSeconds();
    v112 = L"PROCESS_URB";
    v135 = v134 - TimeStampInMicroSeconds;
    v113 = L"PROCESS_URB";
    v114 = 0x7FFFLL;
    v132 = 0LL;
    do
    {
      if ( !*v113 )
        break;
      ++v113;
      --v114;
    }
    while ( v114 );
    v115 = -1073741811;
    if ( v114 )
    {
      v115 = 0;
      v116 = -2 - 2 * v114;
    }
    else
    {
      LODWORD(v112) = DWORD2(v132);
      v116 = v132;
    }
    if ( v115 >= 0 )
      USBPORT_EtwWriteCodeExecutionTime((_DWORD)a2, (unsigned int)&TimeStampInMicroSeconds, v111, (_DWORD)v112, v116);
  }
  return (unsigned int)v59;
}
