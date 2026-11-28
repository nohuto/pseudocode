/*
 * XREFs of USBPORT_Core_iMapTransfer @ 0x1C0009D80
 * Callers:
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C000AF80 (USBPORT_Core_UsbMapDpc_Worker.c)
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C00046D8 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_TxSetState @ 0x1C0007530 (USBPORT_TxSetState.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00076C8 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C0008B50 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C00094E0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Xdpc_End @ 0x1C000BB30 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C000C050 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0010468 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C0010CF0 (USBPORT_TxAcquireLock.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003D188 (USBPort_GetTimeStampInMicroSeconds.c)
 */

__int64 __fastcall USBPORT_Core_iMapTransfer(__int64 a1, ULONG_PTR a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  ULONG_PTR v5; // rsi
  bool v8; // zf
  __int64 v9; // rcx
  __int64 v10; // r15
  _QWORD *v11; // rbx
  _QWORD *v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r15
  ULONG_PTR v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // r10d
  ULONG v21; // r8d
  __int64 v22; // r11
  __int64 v23; // rcx
  char *v24; // r9
  __int64 v25; // rcx
  _QWORD *v26; // rcx
  __int64 v27; // r10
  unsigned int v28; // edx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // r15
  bool v32; // cl
  __int64 v33; // r15
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // r13
  ULONG_PTR v44; // rdx
  __int64 v45; // rcx
  int v46; // eax
  _QWORD *v47; // r15
  __int64 v48; // rcx
  int *v49; // rbx
  __int64 v50; // rcx
  __int64 v51; // r15
  char *v52; // rax
  __int64 v53; // r10
  int v54; // r15d
  __int64 v55; // rax
  ULONG_PTR v56; // r10
  unsigned int v57; // r15d
  _QWORD *v58; // rdx
  _QWORD *v59; // rcx
  __int64 v60; // rax
  ULONG v61; // eax
  ULONG_PTR v62; // rcx
  const wchar_t *v63; // rcx
  __int64 v64; // rax
  int v65; // ecx
  unsigned __int16 v66; // dx
  const wchar_t *v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  unsigned __int8 v70; // al
  unsigned __int8 v71; // r15
  int *v72; // rbx
  PVOID v73; // rax
  _QWORD *v74; // rax
  _QWORD *v75; // rdi
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D8h]
  __int64 v78; // [rsp+30h] [rbp-D0h]
  int v79; // [rsp+38h] [rbp-C8h]
  int v80; // [rsp+48h] [rbp-B8h]
  bool v81; // [rsp+80h] [rbp-80h] BYREF
  bool v82; // [rsp+81h] [rbp-7Fh]
  ULONG v83; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v84; // [rsp+88h] [rbp-78h] BYREF
  KIRQL v85; // [rsp+8Ch] [rbp-74h]
  __int64 v86; // [rsp+90h] [rbp-70h]
  unsigned int v87; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR v88; // [rsp+A0h] [rbp-60h]
  unsigned int v89; // [rsp+A8h] [rbp-58h]
  unsigned int v90; // [rsp+ACh] [rbp-54h]
  __int64 v91; // [rsp+B0h] [rbp-50h]
  __int64 v92; // [rsp+B8h] [rbp-48h] BYREF
  char *v93; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v94; // [rsp+C8h] [rbp-38h]
  char *v95; // [rsp+D0h] [rbp-30h]
  _QWORD *v96; // [rsp+D8h] [rbp-28h]
  __int64 v97; // [rsp+E0h] [rbp-20h]
  void (__fastcall *v98)(__int64, __int64); // [rsp+E8h] [rbp-18h]
  __int64 (__fastcall *v99)(__int64, __int64, __int64, __int64, __int64, _QWORD, __int64, char (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int, ULONG_PTR, unsigned int, _QWORD, _QWORD, _QWORD); // [rsp+F0h] [rbp-10h]
  __int128 v100; // [rsp+F8h] [rbp-8h]
  __int64 (__fastcall *v101)(__int64, _QWORD, char *, _QWORD, unsigned int *, _QWORD); // [rsp+108h] [rbp+8h]
  __int64 (__fastcall *v102)(__int64, __int64, __int64, char *, ULONG_PTR, char (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int, ULONG_PTR, unsigned int); // [rsp+110h] [rbp+10h]
  __int64 v103; // [rsp+118h] [rbp+18h]
  ULONG_PTR v104; // [rsp+120h] [rbp+20h]
  __int64 TimeStampInMicroSeconds; // [rsp+128h] [rbp+28h] BYREF
  __int64 v106; // [rsp+130h] [rbp+30h]
  __int64 v107; // [rsp+138h] [rbp+38h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+140h] [rbp+40h] BYREF
  __int64 v109; // [rsp+150h] [rbp+50h]
  __int64 v110; // [rsp+158h] [rbp+58h]
  ULONG_PTR v111; // [rsp+160h] [rbp+60h]
  __int64 v112; // [rsp+168h] [rbp+68h]
  ULONG_PTR v113; // [rsp+170h] [rbp+70h]
  __int64 v114; // [rsp+178h] [rbp+78h]
  __int64 *p_TimeStampInMicroSeconds; // [rsp+180h] [rbp+80h]
  __int64 v116; // [rsp+188h] [rbp+88h]
  __int64 *v117; // [rsp+190h] [rbp+90h]
  __int64 v118; // [rsp+198h] [rbp+98h]
  ULONG *v119; // [rsp+1A0h] [rbp+A0h]
  __int64 v120; // [rsp+1A8h] [rbp+A8h]
  bool *v121; // [rsp+1B0h] [rbp+B0h]
  __int64 v122; // [rsp+1B8h] [rbp+B8h]
  unsigned int *v123; // [rsp+1C0h] [rbp+C0h]
  __int64 v124; // [rsp+1C8h] [rbp+C8h]
  char **v125; // [rsp+1D0h] [rbp+D0h]
  __int64 v126; // [rsp+1D8h] [rbp+D8h]
  const wchar_t *v127; // [rsp+1E0h] [rbp+E0h]
  int v128; // [rsp+1E8h] [rbp+E8h]
  int v129; // [rsp+1ECh] [rbp+ECh]

  v5 = *(_QWORD *)(a1 + 64);
  v88 = a2;
  v94 = a4;
  v83 = 0;
  v87 = 0;
  v81 = 0;
  v93 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v106 = 0LL;
  v107 = 0LL;
  v8 = *(_DWORD *)v5 == 1329874504;
  v97 = 0LL;
  v99 = 0LL;
  v98 = 0LL;
  v90 = 0;
  v89 = 0;
  v96 = 0LL;
  if ( !v8 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v9 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v9 = 812671341;
    *(_QWORD *)(v9 + 8) = a4;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = a3;
  }
  if ( *(_DWORD *)(a3 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a3, 0x43787254uLL, 0LL);
  v82 = (*(_DWORD *)(v5 + 1320) & 0x100000) == 0;
  v10 = *(_QWORD *)(a1 + 64);
  v11 = (_QWORD *)(v5 + 5896);
  v85 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 512));
  *(_DWORD *)(v5 + 5920) = 1380927861;
  *(_QWORD *)(v5 + 5912) = a1;
  *(_BYTE *)(v5 + 5944) = 0;
  if ( v5 + 5896 == v10 + 552 )
  {
    *(_BYTE *)(v5 + 5945) = 1;
    ++*(_DWORD *)(v10 + 544);
  }
  else
  {
    *(_DWORD *)(v5 + 5924) = 1885433161;
    *(_QWORD *)(v5 + 5928) = a3;
    *(_QWORD *)(v5 + 5936) = a3;
    *(_BYTE *)(v5 + 5945) = 0;
    v12 = *(_QWORD **)(v10 + 536);
    if ( *v12 != v10 + 528 )
      goto LABEL_120;
    *v11 = v10 + 528;
    *(_QWORD *)(v5 + 5904) = v12;
    *v12 = v11;
    *(_QWORD *)(v10 + 536) = v11;
  }
  ++*(_DWORD *)(v10 + 520);
  KeReadStateEvent((PRKEVENT)(v10 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 512), v85);
  v14 = v94;
  if ( *(_DWORD *)(a3 + 356) && (*(_DWORD *)(v94 + 32) & 1) != 0 )
  {
    v15 = v88;
    if ( v88 )
      *(_DWORD *)(v88 + 296) = 0;
    v16 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v16 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    *(_DWORD *)(v16 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v16 + 4608), a5);
    v17 = *(_QWORD *)(a1 + 64);
    v18 = *(_QWORD *)(a3 + 232);
    v94 = v18;
    if ( *(_QWORD *)(v17 + 40) )
    {
      v19 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      v20 = 0;
      *(_DWORD *)v19 = 829448557;
      *(_QWORD *)(v19 + 8) = a3;
      *(_QWORD *)(v19 + 16) = 0LL;
      *(_QWORD *)(v19 + 24) = v18;
      v17 = *(_QWORD *)(a1 + 64);
    }
    else
    {
      v20 = 0;
    }
    v21 = *(_DWORD *)(a3 + 356);
    v22 = *(_QWORD *)(a3 + 568);
    v84 = v21;
    v8 = *(_QWORD *)(v17 + 40) == 0LL;
    v91 = v22;
    if ( !v8 )
    {
      v23 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v23 = 846225773;
      *(_QWORD *)(v23 + 8) = v84;
      *(_QWORD *)(v23 + 16) = v22;
      *(_QWORD *)(v23 + 24) = 0LL;
      v17 = *(_QWORD *)(a1 + 64);
      v21 = v84;
    }
    v24 = (char *)(*(_QWORD *)(*(_QWORD *)(a3 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(a3 + 384) + 44LL));
    v8 = *(_QWORD *)(v17 + 40) == 0LL;
    v95 = v24;
    if ( !v8 )
    {
      v25 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v25 = 863002989;
      *(_QWORD *)(v25 + 8) = v84;
      *(_QWORD *)(v25 + 16) = v22;
      *(_QWORD *)(v25 + 24) = v24;
      v21 = v84;
    }
    v92 = *(_QWORD *)(v5 + 2144);
    v8 = *(_BYTE *)(v5 + 5776) == 0;
    LODWORD(v86) = 0;
    v26 = *(_QWORD **)(v92 + 8);
    v101 = (__int64 (__fastcall *)(__int64, _QWORD, char *, _QWORD, unsigned int *, _QWORD))v26[13];
    v102 = (__int64 (__fastcall *)(__int64, __int64, __int64, char *, ULONG_PTR, char (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int, ULONG_PTR, unsigned int))v26[14];
    v88 = *(_QWORD *)(a3 + 880);
    if ( !v8 && !*(_DWORD *)(a3 + 124) )
    {
      v8 = *(_DWORD *)(v14 + 432) == 2;
      v99 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _QWORD, __int64, char (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int, ULONG_PTR, unsigned int, _QWORD, _QWORD, _QWORD))v26[25];
      v98 = (void (__fastcall *)(__int64, __int64))v26[18];
      if ( v8 )
        v89 = 7u / *(unsigned __int8 *)(v14 + 430) + 1;
      else
        v89 = 1;
      v51 = *(_QWORD *)(a3 + 384);
      if ( (*(_BYTE *)(v51 + 10) & 5) != 0 )
      {
        v24 = *(char **)(v51 + 24);
        v95 = v24;
      }
      else
      {
        v52 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v51, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
        v21 = v84;
        v24 = v52;
        v20 = v86;
        v22 = v91;
        v95 = v52;
      }
    }
    if ( !v21 )
    {
LABEL_36:
      v37 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v37 + 40) )
      {
        v38 = *(_QWORD *)(v37 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
        *(_QWORD *)(v38 + 8) = 0LL;
        *(_QWORD *)(v38 + 16) = 0LL;
        *(_QWORD *)(v38 + 24) = (unsigned int)v20;
        *(_DWORD *)v38 = 1181770093;
      }
      return USBPORT_Xdpc_End(a1, v15);
    }
    while ( 1 )
    {
      v27 = *(_QWORD *)(a1 + 64);
      v28 = (*(_DWORD *)(v5 + 2152) << 12) - ((unsigned __int16)v24 & 0xFFF);
      v83 = v28;
      if ( *(_QWORD *)(v27 + 40) )
      {
        v29 = *(_QWORD *)(v27 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
        *(_DWORD *)v29 = 879780205;
        *(_QWORD *)(v29 + 8) = v84;
        *(_QWORD *)(v29 + 16) = v83;
        *(_QWORD *)(v29 + 24) = v22;
        v21 = v84;
        v28 = v83;
      }
      if ( v28 > v21 )
      {
        v28 = v21;
        v83 = v21;
      }
      v30 = *(_QWORD *)(a3 + 384);
      v93 = v24;
      v8 = *(_BYTE *)(v5 + 5776) == 0;
      v86 = v30;
      if ( !v8 && !*(_DWORD *)(a3 + 124) )
      {
        v53 = v90 + v89;
        if ( (unsigned int)v53 < *(_DWORD *)(v94 + 132) )
        {
          v54 = *(_DWORD *)(v94 + 12 * v53 + 140);
        }
        else
        {
          v54 = *(_DWORD *)(a3 + 356);
          LODWORD(v53) = *(_DWORD *)(v94 + 132);
        }
        v55 = v90;
        v90 = v53;
        v56 = a3 + 416;
        v57 = v54 - *(_DWORD *)(v94 + 12 * v55 + 140);
        if ( v57 < v28 )
          v28 = v57;
        v83 = v28;
        v58 = (_QWORD *)(a3 + 416);
        if ( v96 )
          v58 = v96;
        v59 = (_QWORD *)(*v58 - 8LL);
        if ( v56 == *v58 )
        {
LABEL_80:
          v61 = *(_DWORD *)(a3 + 356) - v21;
          v96 = v58;
          v97 = v61;
        }
        else
        {
          while ( 1 )
          {
            v96 = v59 + 1;
            if ( (char *)v59[3] == v24 )
              break;
            v60 = v59[1];
            v59 = (_QWORD *)(v60 - 8);
            if ( v56 == v60 )
              goto LABEL_80;
          }
          v93 = (char *)v59[5];
          v86 = v59[7];
          v97 = 0LL;
        }
      }
      *(_DWORD *)v22 = 1095582824;
      v31 = v22 + 16;
      *(_QWORD *)(v22 + 8) = a3;
      *(_QWORD *)(v22 + 144) = 0LL;
      v20 = v101(v92, 0LL, v93, v83, &v87, 0LL);
      if ( v20 < 0 )
      {
        v33 = v91;
      }
      else
      {
        TimeStampInMicroSeconds = 0LL;
        v106 = 0LL;
        v107 = 0LL;
        if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
        {
          TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
          v106 = 0LL;
          v107 = 0LL;
        }
        v32 = *(_DWORD *)(a3 + 128) == 2;
        v81 = v32;
        if ( !*(_BYTE *)(v5 + 5776) || *(_DWORD *)(a3 + 124) )
        {
          v33 = v91;
          LOBYTE(v79) = v32;
          LODWORD(BugCheckParameter4) = v83;
          v34 = v102(v92, a1, v86, v93, BugCheckParameter4, USBPORT_Core_ProcessScatterGatherList, v91, v79, v88, v87);
        }
        else
        {
          v98(v92, v31);
          v33 = v91;
          LOBYTE(v80) = v81;
          LODWORD(v78) = 0;
          Priority[0] = v83;
          v34 = v99(
                  v92,
                  a1,
                  v91 + 16,
                  v86,
                  v97,
                  *(_QWORD *)Priority,
                  v78,
                  USBPORT_Core_ProcessScatterGatherList,
                  v91,
                  v80,
                  v88,
                  v87,
                  0LL,
                  0LL,
                  0LL);
        }
        v20 = v34;
        LODWORD(v86) = v34;
        if ( EtwPerfLoggingEnabled )
        {
          if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) && TimeStampInMicroSeconds )
          {
            v106 = USBPort_GetTimeStampInMicroSeconds();
            v107 = v106 - TimeStampInMicroSeconds;
          }
          v20 = v86;
        }
        if ( EtwPerfLoggingEnabled )
        {
          v62 = *(_QWORD *)(a3 + 440);
          v103 = *(_QWORD *)(a3 + 256);
          v104 = USBPORT_EndpointFromHandle(v62);
          v100 = 0LL;
          if ( !EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_BUILD_SGLIST_EXECUTION_TIME) )
            goto LABEL_100;
          if ( TimeStampInMicroSeconds )
          {
            UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
            v109 = v103 + 480;
            *(_QWORD *)&UserData.Size = 20LL;
            v110 = 48LL;
            v112 = 24LL;
            v111 = v104 + 604;
            v113 = v104 + 628;
            v63 = L"BUILD_SGLIST";
            v114 = 7LL;
            p_TimeStampInMicroSeconds = &TimeStampInMicroSeconds;
            v117 = &v92;
            v119 = &v83;
            v121 = &v81;
            v123 = &v84;
            v125 = &v93;
            v64 = 0x7FFFLL;
            v116 = 24LL;
            v118 = 8LL;
            v120 = 4LL;
            v122 = 1LL;
            v124 = 4LL;
            v126 = 8LL;
            do
            {
              if ( !*v63 )
                break;
              ++v63;
              --v64;
            }
            while ( v64 );
            v65 = -1073741811;
            if ( v64 )
            {
              v65 = 0;
              v66 = -2 - 2 * v64;
              v67 = L"BUILD_SGLIST";
              *((_QWORD *)&v100 + 1) = L"BUILD_SGLIST";
              LOWORD(v100) = v66;
            }
            else
            {
              v67 = (const wchar_t *)*((_QWORD *)&v100 + 1);
              v66 = v100;
            }
            if ( v65 >= 0 )
            {
              v127 = v67;
              v128 = v66;
              v129 = 0;
              EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_BUILD_SGLIST_EXECUTION_TIME, 0LL, 0xBu, &UserData);
LABEL_100:
              v20 = v86;
              goto LABEL_32;
            }
          }
          v20 = v86;
        }
      }
LABEL_32:
      v35 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v35 + 40) )
      {
        v36 = *(_QWORD *)(v35 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
        *(_DWORD *)v36 = 896557421;
        *(_QWORD *)(v36 + 8) = v20;
        *(_QWORD *)(v36 + 16) = 0LL;
        *(_QWORD *)(v36 + 24) = 0LL;
      }
      if ( v20 < 0 )
      {
        v68 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v68 + 40) )
        {
          v69 = *(_QWORD *)(v68 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v68 + 24)) & *(_DWORD *)(v68 + 32));
          *(_DWORD *)v69 = 913334637;
          *(_QWORD *)(v69 + 8) = v33;
          *(_QWORD *)(v69 + 16) = 0LL;
          *(_QWORD *)(v69 + 24) = 0LL;
        }
        *(_DWORD *)v33 = 2019718005;
        *(_QWORD *)(v33 + 8) = 0LL;
        v70 = USBPORT_TxAcquireLock(a1, v15);
        *(_DWORD *)(v5 + 2536) = 0;
        v71 = v70;
        USBPORT_Core_DecIoRequestCount(a1, (__int64 *)(v5 + 5896), 1);
        USBPORT_Core_iCompleteTransfer(a1, 0LL, a3, -1073737728, 1, 10);
        USBPORT_Xdpc_iSignal(a1, v5 + 3000);
        v72 = *(int **)(a1 + 64);
        USBPORT_AssertSig((ULONG_PTR)v72, *v72, 0x4F444648u);
        if ( v72[1092] > 0 )
          USBPORT_Xdpc_iSignal(a1, v15);
        if ( v15 )
          *(_DWORD *)(v15 + 296) = 0;
        USBPORT_ReleaseEpListLock(a1, v71);
        return USBPORT_Xdpc_End(a1, v15);
      }
      v22 = v91 + 152;
      v24 = &v95[v83];
      v21 = v84 - v83;
      v88 += v87;
      v91 += 152LL;
      v95 = v24;
      v84 = v21;
      if ( !v21 )
        goto LABEL_36;
    }
  }
  v40 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v40 + 40) )
  {
    v41 = *(_QWORD *)(v40 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
    *(_DWORD *)v41 = 1517314413;
    *(_QWORD *)(v41 + 8) = v14;
    *(_QWORD *)(v41 + 16) = 0LL;
    *(_QWORD *)(v41 + 24) = a3;
  }
  v42 = *(_QWORD *)(a3 + 384);
  if ( v42 && *(_DWORD *)(a3 + 356) )
  {
    v43 = *(_QWORD *)(v42 + 32) + *(unsigned int *)(v42 + 44);
    if ( v82 )
    {
      if ( (*(_BYTE *)(v42 + 10) & 5) != 0 )
        v73 = *(PVOID *)(v42 + 24);
      else
        v73 = MmMapLockedPagesSpecifyCache((PMDL)v42, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
      *(_QWORD *)(a3 + 912) = v73;
    }
  }
  else
  {
    *(_QWORD *)(a3 + 912) = 0LL;
    v43 = 0LL;
  }
  *(_QWORD *)(a3 + 904) = v43;
  *(_DWORD *)(a3 + 896) = 0;
  *(_DWORD *)(a3 + 920) = 0;
  v44 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v44 + 40) )
  {
    v45 = *(_QWORD *)(v44 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v44 + 24)) & *(_DWORD *)(v44 + 32));
    *(_DWORD *)v45 = 812929908;
    *(_QWORD *)(v45 + 8) = a3;
    *(_QWORD *)(v45 + 16) = 3LL;
    *(_QWORD *)(v45 + 24) = 4LL;
    v44 = *(_QWORD *)(a1 + 64);
  }
  if ( *(_DWORD *)v44 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v44, 0x4F444648uLL, 0LL);
  v46 = *(_DWORD *)(a3 + 112);
  if ( v46 != 1 && v46 != 4 )
    ++*(_DWORD *)(v44 + 4368);
  v47 = (_QWORD *)(v14 + 304);
  v48 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
  *(_DWORD *)(a3 + 616) = v48;
  v48 *= 2LL;
  *(_DWORD *)(a3 + 8 * v48 + 620) = 3;
  *(_DWORD *)(a3 + 8 * v48 + 624) = *(_DWORD *)(a3 + 112);
  *(_DWORD *)(a3 + 8 * v48 + 628) = 4;
  *(_DWORD *)(a3 + 112) = 4;
  if ( (_QWORD *)*v47 != v47 )
  {
    USBPORT_TxSetState(a1, v44, a3, 22, 4);
    v74 = (_QWORD *)v47[1];
    v75 = (_QWORD *)(a3 + 280);
    if ( (_QWORD *)*v74 == v47 )
    {
      v15 = v88;
      *v75 = v47;
      v75[1] = v74;
      *v74 = v75;
      v47[1] = v75;
      goto LABEL_51;
    }
LABEL_120:
    __fastfail(3u);
  }
  v15 = v88;
  LOBYTE(v13) = 1;
  USBPORT_Core_iSubmitTransferToMiniport(a1, v88, a3, v13);
LABEL_51:
  *(_DWORD *)(v5 + 2536) = 0;
  USBPORT_Core_DecIoRequestCount(a1, (__int64 *)(v5 + 5896), 1);
  v49 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v49, *v49, 0x4F444648u);
  if ( v49[1092] > 0 )
    USBPORT_Xdpc_iSignal(a1, v15);
  if ( v15 )
    *(_DWORD *)(v15 + 296) = 0;
  v50 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v50 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v50 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v50 + 4608), a5);
  return USBPORT_Xdpc_End(a1, v15);
}
