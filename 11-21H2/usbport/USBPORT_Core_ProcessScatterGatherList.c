/*
 * XREFs of USBPORT_Core_ProcessScatterGatherList @ 0x1C0009680
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C00046D8 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C0004B04 (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1C0005F80 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_TxSetState @ 0x1C0007530 (USBPORT_TxSetState.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C0008B50 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C000C050 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0010468 (USBPORT_ReleaseEpListLock.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x1C00308BC (USBPORT_Split_iBulkInterruptTransfer.c)
 *     USBPORT_InitializeIsoTransfer @ 0x1C0031440 (USBPORT_InitializeIsoTransfer.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003BAC0 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003D188 (USBPort_GetTimeStampInMicroSeconds.c)
 */

char __fastcall USBPORT_Core_ProcessScatterGatherList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v7; // r13
  bool v8; // r15
  KIRQL v9; // al
  ULONG_PTR v10; // rbx
  __int64 v11; // r8
  ULONG_PTR v12; // rax
  ULONG_PTR v13; // r12
  __int64 v14; // rdx
  __int64 v15; // rcx
  ULONG_PTR v16; // rsi
  __int64 v17; // rcx
  PVOID v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  bool v21; // zf
  __int64 v22; // rax
  __int64 v23; // r10
  unsigned int v24; // r13d
  _QWORD *v25; // r10
  unsigned int v26; // r12d
  __int64 v27; // r15
  int v28; // ebx
  __int64 v29; // r11
  unsigned int v30; // r9d
  __int64 v31; // rcx
  ULONG_PTR v32; // r14
  int v33; // r8d
  int v34; // r8d
  _QWORD *v35; // rcx
  _QWORD *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  int v39; // r15d
  bool v40; // r13
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rsi
  __int64 v44; // rdx
  signed __int32 v45; // eax
  __int64 v46; // rcx
  __int64 v47; // rdx
  signed __int32 v48; // eax
  __int64 v49; // rcx
  _QWORD *v50; // r15
  int v51; // eax
  __int64 v52; // rax
  int *v53; // rbx
  __int64 v54; // rsi
  ULONG_PTR v55; // rbx
  struct _KEVENT *v56; // r13
  __int64 v57; // rcx
  _QWORD *v58; // rdx
  int v59; // ecx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rcx
  KIRQL v63; // dl
  __int64 v64; // rax
  _QWORD *v65; // rcx
  _QWORD *v66; // rax
  int v67; // r8d
  const wchar_t *v68; // r9
  const wchar_t *v69; // rcx
  int v70; // edx
  unsigned __int16 v71; // cx
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r8
  int v77; // r9d
  __int64 v78; // r8
  __int64 v79; // rdx
  unsigned int v80; // eax
  unsigned int v81; // eax
  __int64 v82; // rcx
  _QWORD *v83; // rdx
  _QWORD *v84; // rax
  __int64 v85; // rdx
  __int64 v86; // rcx
  ULONG_PTR v87; // rax
  __int64 v88; // rcx
  _QWORD *v89; // rcx
  _QWORD *v90; // rax
  __int64 v91; // rcx
  int v92; // eax
  ULONG_PTR v93; // r10
  __int64 v94; // r11
  __int64 v95; // r8
  signed __int32 v96; // ecx
  __int64 v97; // rdx
  const wchar_t *v98; // rcx
  int v99; // edx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-89h]
  ULONG Priority; // [rsp+28h] [rbp-81h]
  KIRQL v103; // [rsp+30h] [rbp-79h]
  KIRQL v104; // [rsp+31h] [rbp-78h]
  ULONG_PTR v105; // [rsp+38h] [rbp-71h] BYREF
  __int128 v106; // [rsp+40h] [rbp-69h] BYREF
  __int128 v107; // [rsp+50h] [rbp-59h] BYREF
  int v108; // [rsp+60h] [rbp-49h]
  ULONG_PTR v109; // [rsp+68h] [rbp-41h]
  ULONG_PTR v110; // [rsp+70h] [rbp-39h]
  __int64 v111; // [rsp+78h] [rbp-31h]
  ULONG_PTR v112; // [rsp+80h] [rbp-29h]
  __int128 v113; // [rsp+88h] [rbp-21h]
  __int64 v114; // [rsp+98h] [rbp-11h]
  ULONG_PTR v115; // [rsp+A0h] [rbp-9h]
  __int64 TimeStampInMicroSeconds; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v117; // [rsp+B0h] [rbp+7h]
  __int64 v118; // [rsp+B8h] [rbp+Fh]

  TimeStampInMicroSeconds = 0LL;
  v117 = 0LL;
  v118 = 0LL;
  v106 = 0LL;
  v107 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v7 = *(_QWORD *)(a1 + 64);
  v109 = v7;
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v8 = (*(_DWORD *)(v7 + 1320) & 0x100000) == 0;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4608));
  *(_DWORD *)(v7 + 4616) = 1;
  *(_QWORD *)(a4 + 144) = a3;
  v10 = *(_QWORD *)(a4 + 8);
  v11 = v9;
  v104 = v9;
  v115 = v10;
  if ( *(_DWORD *)(v10 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x43787254uLL, 0LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 564), 0xFFFFFFFF) > 1 )
  {
    USBPORT_ReleaseEpListLock(a1, v9);
    LOBYTE(v64) = EtwPerfLoggingEnabled;
    if ( EtwPerfLoggingEnabled )
    {
      LOBYTE(v64) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
      if ( (_BYTE)v64 )
      {
        if ( TimeStampInMicroSeconds )
        {
          v117 = USBPort_GetTimeStampInMicroSeconds();
          v68 = L"PROCESS_SG_LIST_CALLBACK";
          v118 = v117 - TimeStampInMicroSeconds;
          v69 = L"PROCESS_SG_LIST_CALLBACK";
          v64 = 0x7FFFLL;
          v113 = 0LL;
          do
          {
            if ( !*v69 )
              break;
            ++v69;
            --v64;
          }
          while ( v64 );
          v70 = -1073741811;
          if ( v64 )
          {
            v70 = 0;
            LOWORD(v64) = 2 * v64;
            v71 = -2 - v64;
          }
          else
          {
            LODWORD(v68) = DWORD2(v113);
            v71 = v113;
          }
          if ( v70 >= 0 )
            goto LABEL_158;
        }
      }
    }
    return v64;
  }
  v12 = *(_QWORD *)(v10 + 440);
  if ( *(_DWORD *)(v12 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x66725045uLL, 0LL);
  v13 = *(_QWORD *)(v12 + 24);
  v110 = v13;
  if ( *(_DWORD *)(v13 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v13, 0x50456368uLL, 0LL);
  v14 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 809585988;
    *(_QWORD *)(v15 + 8) = 0LL;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = v11;
  }
  v16 = v10 + 896;
  v17 = *(_QWORD *)(*(_QWORD *)(v10 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(v10 + 384) + 44LL);
  v112 = v10 + 928;
  *(_DWORD *)(v10 + 896) = 0;
  *(_DWORD *)(v10 + 920) = 0;
  *(_QWORD *)(v10 + 904) = v17;
  if ( v8 )
  {
    v72 = *(_QWORD *)(v10 + 384);
    if ( (*(_BYTE *)(v72 + 10) & 5) != 0 )
      v18 = *(PVOID *)(v72 + 24);
    else
      v18 = MmMapLockedPagesSpecifyCache((PMDL)v72, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
    *(_QWORD *)(v10 + 912) = v18;
  }
  else
  {
    v18 = *(PVOID *)(v10 + 912);
  }
  if ( !v18 && v8 )
  {
    v73 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v73 + 40) )
    {
      v74 = *(_QWORD *)(v73 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v73 + 24)) & *(_DWORD *)(v73 + 32));
      *(_DWORD *)v74 = 826363204;
      *(_QWORD *)(v74 + 8) = 0LL;
      *(_QWORD *)(v74 + 16) = 0LL;
      *(_QWORD *)(v74 + 24) = v10;
    }
    USBPORT_Core_iCompleteTransfer(a1, 0LL, v10, -1073737728, 1, 10);
    goto LABEL_56;
  }
  v19 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 843140420;
    *(_QWORD *)(v20 + 8) = v16;
    *(_QWORD *)(v20 + 16) = v10;
    *(_QWORD *)(v20 + 24) = *(unsigned int *)(v10 + 356);
  }
  v21 = *(_DWORD *)(v10 + 560) == 0;
  v22 = 0LL;
  v23 = *(_QWORD *)(v10 + 568);
  v24 = 0;
  v108 = 0;
  if ( !v21 )
  {
    v25 = (_QWORD *)(v23 + 144);
    do
    {
      v26 = 0;
      v27 = *v25 + 16LL;
      if ( *(_DWORD *)*v25 )
      {
        v28 = v108;
        do
        {
          v29 = *(_QWORD *)v27;
          v30 = *(_DWORD *)(v27 + 8);
          v31 = v29;
          v111 = *(_QWORD *)v27;
          if ( v22 == v29 )
          {
            _InterlockedOr((volatile signed __int32 *)v16, 1u);
            v75 = *(_QWORD *)(a1 + 64);
            v114 = v75;
            if ( *(_QWORD *)(v75 + 40) )
            {
              v76 = *(_QWORD *)(v114 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v75 + 24)) & *(_DWORD *)(v75 + 32));
              *(_QWORD *)(v76 + 16) = (unsigned int)v29;
              LODWORD(v19) = v22;
              *(_QWORD *)(v76 + 24) = (unsigned int)v22;
              *(_DWORD *)v76 = 859917636;
              *(_QWORD *)(v76 + 8) = 0LL;
            }
          }
          if ( v30 )
          {
            v32 = v112;
            v33 = v29;
            while ( 1 )
            {
              LODWORD(v19) = 4096 - (v33 & 0xFFF);
              if ( (unsigned int)v19 > v30 )
                LODWORD(v19) = v30;
              *(_DWORD *)(v32 + 20) = v28;
              v33 += v19;
              *(_QWORD *)v32 = v31;
              v28 += v19;
              *(_DWORD *)(v32 + 16) = v19;
              v32 += 24LL;
              ++*(_DWORD *)(v16 + 24);
              LODWORD(v111) = v33;
              v30 -= v19;
              if ( !v30 )
                break;
              v31 = v111;
            }
            v112 = v32;
            v108 = v28;
          }
          ++v26;
          v27 += 24LL;
          v22 = v29;
        }
        while ( v26 < *(_DWORD *)*v25 );
        v10 = v115;
      }
      ++v24;
      v25 += 19;
    }
    while ( v24 < *(_DWORD *)(v10 + 560) );
    v13 = v110;
  }
  if ( *(_DWORD *)(v13 + 432) == 2 )
    _InterlockedOr((volatile signed __int32 *)(v10 + 108), 4u);
  _InterlockedOr((volatile signed __int32 *)(v10 + 108), 2u);
  if ( *(_DWORD *)(v10 + 112) == 3 )
  {
    Priority = 6;
    v77 = -1073676288;
    LODWORD(BugCheckParameter4) = 20;
LABEL_113:
    USBPORT_Core_iCompleteTransfer(a1, 0LL, v10, v77, BugCheckParameter4, Priority);
    goto LABEL_55;
  }
  if ( (*(_DWORD *)(v10 + 108) & 0x20) != 0 )
  {
    v77 = USBPORT_InitializeIsoTransfer(a1, *(_QWORD *)(v10 + 232), v10);
    if ( v77 )
    {
      v78 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v78 + 40) )
      {
        v79 = *(_QWORD *)(v78 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v78 + 24)) & *(_DWORD *)(v78 + 32));
        *(_DWORD *)v79 = 876694852;
        *(_QWORD *)(v79 + 8) = 0LL;
        *(_QWORD *)(v79 + 16) = 0LL;
        *(_QWORD *)(v79 + 24) = v10;
      }
      Priority = 11;
      LODWORD(BugCheckParameter4) = 2;
      goto LABEL_113;
    }
  }
  v34 = -1073741811;
  *((_QWORD *)&v106 + 1) = &v106;
  *(_QWORD *)&v106 = &v106;
  *(_QWORD *)(v10 + 472) = v10 + 464;
  *(_QWORD *)(v10 + 464) = v10 + 464;
  if ( *(_DWORD *)(v10 + 356) > *(_DWORD *)(v13 + 476) )
  {
    *(_DWORD *)(v10 + 52) = 1;
    v80 = *(_DWORD *)(v13 + 444);
    if ( v80 < 2 )
    {
      v34 = -1073741637;
    }
    else if ( v80 - 2 <= 1 )
    {
      v81 = *(_DWORD *)(v13 + 476);
      if ( v81 > 0x1000 )
        v34 = USBPORT_Split_iBulkInterruptTransfer(a1, v19, v13, v10, (__int64)&v106, 0x80000);
      else
        v34 = USBPORT_Split_iBulkInterruptTransfer(a1, v19, v13, v10, (__int64)&v106, v81);
    }
    v37 = *(_QWORD *)(a1 + 64);
    if ( (v34 & 0xC0000000) == 0xC0000000 )
    {
      if ( *(_QWORD *)(v37 + 40) )
      {
        v82 = *(_QWORD *)(v37 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
        *(_DWORD *)v82 = 893472068;
        *(_QWORD *)(v82 + 8) = 0LL;
        *(_QWORD *)(v82 + 16) = v34;
        *(_QWORD *)(v82 + 24) = v10;
      }
      Priority = 11;
      v77 = -1073737728;
      LODWORD(BugCheckParameter4) = 13;
      goto LABEL_113;
    }
  }
  else
  {
    *(_DWORD *)(v10 + 52) = 0;
    v35 = (_QWORD *)*((_QWORD *)&v106 + 1);
    v36 = (_QWORD *)(v10 + 496);
    if ( **((__int128 ***)&v106 + 1) != &v106 )
      goto LABEL_142;
    *(_QWORD *)(v10 + 504) = *((_QWORD *)&v106 + 1);
    *v36 = &v106;
    *v35 = v36;
    v37 = *(_QWORD *)(a1 + 64);
    *((_QWORD *)&v106 + 1) = v10 + 496;
  }
  if ( *(_QWORD *)(v37 + 40) )
  {
    v38 = *(_QWORD *)(v37 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
    *(_DWORD *)v38 = 910249284;
    *(_QWORD *)(v38 + 8) = 0LL;
    *(_QWORD *)(v38 + 16) = 0LL;
    *(_QWORD *)(v38 + 24) = v10;
  }
  v39 = 0;
  v110 = *(_QWORD *)(v10 + 16);
  *((_QWORD *)&v107 + 1) = &v107;
  *(_QWORD *)&v107 = &v107;
  v40 = *(_DWORD *)(v10 + 52) != 1;
  while ( 1 )
  {
    v41 = v106;
    if ( (__int128 *)v106 == &v106 )
      break;
    if ( *(__int128 **)(v106 + 8) != &v106 )
      goto LABEL_142;
    v42 = *(_QWORD *)v106;
    if ( *(_QWORD *)(*(_QWORD *)v106 + 8LL) != (_QWORD)v106 )
      goto LABEL_142;
    *(_QWORD *)&v106 = *(_QWORD *)v106;
    *(_QWORD *)(v42 + 8) = &v106;
    v43 = v41 - 496;
    v44 = *(_QWORD *)(a1 + 64);
    v105 = v41 - 496;
    if ( *(_QWORD *)(v44 + 40) )
    {
      v45 = _InterlockedDecrement((volatile signed __int32 *)(v44 + 24));
      v43 = v105;
      v46 = *(_QWORD *)(v44 + 40) + 32LL * ((unsigned int)v45 & *(_DWORD *)(v44 + 32));
      *(_DWORD *)v46 = 846417220;
      *(_QWORD *)(v46 + 8) = v43;
      *(_QWORD *)(v46 + 16) = v13;
      *(_QWORD *)(v46 + 24) = 1LL;
    }
    if ( v39 == 1 )
    {
      USBPORT_TxSetState(a1, v44, v43, 22, 4);
      v83 = *(_QWORD **)(v13 + 312);
      v84 = (_QWORD *)(v43 + 280);
      if ( *v83 != v13 + 304 )
        goto LABEL_142;
      *v84 = v13 + 304;
      *(_QWORD *)(v43 + 288) = v83;
      *v83 = v84;
      *(_QWORD *)(v13 + 312) = v84;
      goto LABEL_52;
    }
    if ( v39 == 2 )
    {
      USBPORT_TxSetState(a1, v44, v43, 25, 11);
    }
    else
    {
      v47 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v47 + 40) )
      {
        v48 = _InterlockedDecrement((volatile signed __int32 *)(v47 + 24));
        v43 = v105;
        v49 = *(_QWORD *)(v47 + 40) + 32LL * ((unsigned int)v48 & *(_DWORD *)(v47 + 32));
        *(_DWORD *)v49 = 863194436;
        *(_QWORD *)(v49 + 8) = v43;
        *(_QWORD *)(v49 + 16) = v13;
        *(_QWORD *)(v49 + 24) = 1LL;
      }
      v50 = (_QWORD *)(v13 + 304);
      if ( (_QWORD *)*v50 != v50 )
      {
        USBPORT_TxSetState(a1, v47, v43, 22, 4);
        v65 = *(_QWORD **)(v13 + 312);
        v66 = (_QWORD *)(v43 + 280);
        if ( (_QWORD *)*v65 != v50 )
          goto LABEL_142;
        *v66 = v50;
        *(_QWORD *)(v43 + 288) = v65;
        *v65 = v66;
        *(_QWORD *)(v13 + 312) = v66;
LABEL_78:
        v39 = 1;
        goto LABEL_52;
      }
      v51 = USBPORT_Core_iSubmitTransferToMiniport(a1, 0LL, v43, v40);
      if ( !v51 )
      {
        v39 = 0;
        goto LABEL_52;
      }
      if ( v51 == 1 )
        goto LABEL_78;
      v39 = 2;
    }
LABEL_52:
    if ( v43 != v10 )
    {
      v85 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v85 + 40) )
      {
        v86 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v85 + 24)) & *(_DWORD *)(v85 + 32);
        v87 = v105;
        v88 = *(_QWORD *)(v85 + 40) + 32 * v86;
        *(_DWORD *)v88 = 879971652;
        *(_QWORD *)(v88 + 8) = v87;
        *(_QWORD *)(v88 + 16) = v10;
        *(_QWORD *)(v88 + 24) = 1LL;
      }
      USBPORT_Core_iInsertPriorityTransferDirect(a1, &v105, v110);
      if ( v105 )
      {
        if ( v39 == 2 )
        {
          v89 = (_QWORD *)*((_QWORD *)&v107 + 1);
          v90 = (_QWORD *)(v105 + 496);
          if ( **((__int128 ***)&v107 + 1) != &v107 )
            goto LABEL_142;
          *(_QWORD *)(v105 + 504) = *((_QWORD *)&v107 + 1);
          *v90 = &v107;
          *v89 = v90;
          *((_QWORD *)&v107 + 1) = v90;
        }
      }
    }
  }
  while ( 1 )
  {
    v52 = v107;
    if ( (__int128 *)v107 == &v107 )
      break;
    if ( *(__int128 **)(v107 + 8) != &v107 )
      goto LABEL_142;
    v91 = *(_QWORD *)v107;
    if ( *(_QWORD *)(*(_QWORD *)v107 + 8LL) != (_QWORD)v107 )
      goto LABEL_142;
    *(_QWORD *)&v107 = *(_QWORD *)v107;
    *(_QWORD *)(v91 + 8) = &v107;
    v105 = v52 - 496;
    v92 = USBPORT_MiniportStatus_TO_USBDStatus(5);
    v95 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v95 + 40) )
    {
      v96 = _InterlockedDecrement((volatile signed __int32 *)(v95 + 24));
      v93 = v105;
      v97 = *(_QWORD *)(v95 + 40) + 32LL * ((unsigned int)v96 & *(_DWORD *)(v95 + 32));
      *(_DWORD *)v97 = 896748868;
      *(_QWORD *)(v97 + 8) = v94;
      *(_QWORD *)(v97 + 16) = v92;
      *(_QWORD *)(v97 + 24) = v93;
    }
    USBPORT_Core_iCompleteTransfer(a1, 0LL, v93, v92, 24, 11);
  }
LABEL_55:
  v7 = v109;
LABEL_56:
  v53 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v53, *v53, 0x4F444648u);
  if ( v53[1092] > 0 )
    USBPORT_Xdpc_iSignal(a1, v7 + 3456);
  v54 = *(_QWORD *)(a1 + 64);
  v55 = v7 + 5896;
  v56 = 0LL;
  v103 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v54 + 512));
  if ( v55 == v54 + 552 )
  {
    --*(_DWORD *)(v54 + 544);
    goto LABEL_62;
  }
  v57 = *(_QWORD *)v55;
  if ( *(_QWORD *)(*(_QWORD *)v55 + 8LL) != v55 || (v58 = *(_QWORD **)(v55 + 8), *v58 != v55) )
LABEL_142:
    __fastfail(3u);
  *v58 = v57;
  *(_QWORD *)(v57 + 8) = v58;
  *(_QWORD *)v55 = 0LL;
  *(_QWORD *)(v55 + 8) = 0LL;
  *(_QWORD *)(v55 + 32) = 0LL;
  *(_BYTE *)(v55 + 49) = 1;
LABEL_62:
  v59 = *(_DWORD *)(v54 + 520) - 1;
  *(_DWORD *)(v54 + 520) = v59;
  if ( *(_DWORD *)(v55 + 28) == 1836348225 && --*(_DWORD *)(v54 + 524) == -1 )
  {
    KeSetEvent((PRKEVENT)(v54 + 776), 1, 0);
    v59 = *(_DWORD *)(v54 + 520);
  }
  if ( !v59 )
    KeSetEvent((PRKEVENT)(v54 + 664), 1, 0);
  if ( *(_QWORD *)(v54 + 528) == v54 + 528 )
    v56 = (struct _KEVENT *)(v54 + 744);
  if ( *(_BYTE *)(v55 + 48) )
  {
    ExFreePoolWithTag((PVOID)v55, 0);
  }
  else if ( v55 != v54 + 552 )
  {
    *(_OWORD *)v55 = 0LL;
    *(_OWORD *)(v55 + 16) = 0LL;
    *(_OWORD *)(v55 + 32) = 0LL;
    *(_QWORD *)(v55 + 48) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v54 + 512), v103);
  if ( v56 )
    KeSetEvent(v56, 1, 0);
  v60 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v60 + 40) )
  {
    v61 = *(_QWORD *)(v60 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v60 + 24)) & *(_DWORD *)(v60 + 32));
    *(_DWORD *)v61 = 2017545540;
    *(_QWORD *)(v61 + 8) = 0LL;
    *(_QWORD *)(v61 + 16) = 0LL;
    *(_QWORD *)(v61 + 24) = 0LL;
  }
  *(_DWORD *)(v109 + 2536) = 0;
  v62 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v62 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v63 = v104;
  *(_DWORD *)(v62 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v62 + 4608), v63);
  LOBYTE(v64) = EtwPerfLoggingEnabled;
  if ( EtwPerfLoggingEnabled )
  {
    LOBYTE(v64) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
    if ( (_BYTE)v64 )
    {
      if ( TimeStampInMicroSeconds )
      {
        v117 = USBPort_GetTimeStampInMicroSeconds();
        v68 = L"PROCESS_SG_LIST_CALLBACK";
        v118 = v117 - TimeStampInMicroSeconds;
        v98 = L"PROCESS_SG_LIST_CALLBACK";
        v64 = 0x7FFFLL;
        v113 = 0LL;
        do
        {
          if ( !*v98 )
            break;
          ++v98;
          --v64;
        }
        while ( v64 );
        v99 = -1073741811;
        if ( v64 )
        {
          v99 = 0;
          LOWORD(v64) = 2 * v64;
          v71 = -2 - v64;
        }
        else
        {
          LODWORD(v68) = DWORD2(v113);
          v71 = v113;
        }
        if ( v99 >= 0 )
LABEL_158:
          LOBYTE(v64) = USBPORT_EtwWriteCodeExecutionTime(
                          a1,
                          (unsigned int)&TimeStampInMicroSeconds,
                          v67,
                          (_DWORD)v68,
                          v71);
      }
    }
  }
  return v64;
}
