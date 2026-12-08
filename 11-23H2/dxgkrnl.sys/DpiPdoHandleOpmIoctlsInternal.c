/*
 * XREFs of ?DpiPdoHandleOpmIoctlsInternal@@YAJPEAU_FDO_CONTEXT@@PEAU_PDO_CONTEXT@@KPEAXK2KPEA_K@Z
 * Callers:
 *     DpiPdoHandleOpmIoctls
 *     DpiProcessOpmVmBusRequest
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?CreateProtectedOutputIndirectDisplay@@YAJPEAU_FDO_CONTEXT@@0W4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@IPEAPEAX2@Z
 *     ?DpiOpmLogCreateContext@@YAXJI@Z
 *     ?DpiOpmLogSetLevel@@YAXJII@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiMiracastFindRenderAdapterForSession
 *     DpiPdoVerifyOpmParameters
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkAcquireAdapterDdiSync
 *     DxgkAcquireAdapterOpmI2CSync
 *     DxgkOpmCreateHandle
 *     DxgkOpmTranslateAndDestroyHandle
 *     DxgkOpmTranslateHandle
 *     DxgkReleaseAdapterDdiSync
 *     DxgkReleaseAdapterOpmI2CSync
 *     McTemplateK0pqtqq_EtwWriteTransfer
 *     McTemplateK0ptpjq_EtwWriteTransfer
 *     McTemplateK0ptpjqq_EtwWriteTransfer
 *     McTemplateK0ptpq_EtwWriteTransfer
 *     McTemplateK0ptpqq_EtwWriteTransfer
 *     McTemplateK0ptpqqq_EtwWriteTransfer
 *     McTemplateK0ptqppq_EtwWriteTransfer
 */

__int64 __fastcall DpiPdoHandleOpmIoctlsInternal(
        struct _FDO_CONTEXT *RenderAdapterForSession,
        struct _PDO_CONTEXT *a2,
        int a3,
        _QWORD **a4,
        unsigned int a5,
        void **a6,
        unsigned int a7,
        unsigned __int64 *a8)
{
  void **v9; // rcx
  struct _PDO_CONTEXT *v12; // r15
  __int64 v13; // rsi
  unsigned int v14; // r12d
  int v15; // eax
  int v16; // r13d
  int v17; // r13d
  int v18; // r13d
  int v19; // r13d
  int v20; // r13d
  int v21; // r13d
  int v22; // r13d
  int v23; // r13d
  void *v24; // r13
  __int64 v25; // rcx
  __int64 v26; // r8
  _QWORD *v27; // r14
  int v28; // eax
  __int64 v29; // r8
  const EVENT_DESCRIPTOR *v30; // rdx
  unsigned int v31; // r13d
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 (__fastcall *v35)(__int64, void **, _QWORD **, _QWORD, char *); // rax
  __int64 v36; // rcx
  __int64 v37; // r8
  char *v38; // rax
  void *v39; // r13
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  int v43; // eax
  __int64 (__fastcall *v44)(__int64, void *, _QWORD **, void **); // rax
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rdx
  void *v48; // r13
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 (__fastcall *v52)(__int64, void *, _QWORD **, void **); // rax
  __int64 v53; // rcx
  __int64 v54; // r8
  char *v55; // rax
  const EVENT_DESCRIPTOR *v56; // rdx
  char *v57; // rax
  char *v58; // rax
  int v59; // eax
  __int64 v60; // r8
  unsigned int v61; // r13d
  void *v62; // r13
  __int64 v63; // rcx
  __int64 v64; // r8
  _QWORD *v65; // r14
  int v66; // eax
  __int64 v67; // r8
  int v68; // r13d
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  unsigned int v72; // ecx
  __int64 v74; // r8
  unsigned int v75; // r14d
  __int64 v76; // r8
  __int64 v77; // rcx
  __int64 v78; // r8
  unsigned int v79; // r14d
  __int64 v80; // r8
  __int64 v81; // rcx
  __int64 v82; // r8
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-C1h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-C1h]
  PLARGE_INTEGER Timeoutb; // [rsp+20h] [rbp-C1h]
  PLARGE_INTEGER Timeoutc; // [rsp+20h] [rbp-C1h]
  PLARGE_INTEGER Timeoutd; // [rsp+20h] [rbp-C1h]
  PLARGE_INTEGER Timeoute; // [rsp+20h] [rbp-C1h]
  PLARGE_INTEGER Timeoutf; // [rsp+20h] [rbp-C1h]
  PLARGE_INTEGER Timeoutg; // [rsp+20h] [rbp-C1h]
  void **v91; // [rsp+28h] [rbp-B9h]
  void **v92; // [rsp+28h] [rbp-B9h]
  void **v93; // [rsp+28h] [rbp-B9h]
  __int64 v94; // [rsp+30h] [rbp-B1h]
  __int64 v95; // [rsp+30h] [rbp-B1h]
  __int64 v96; // [rsp+30h] [rbp-B1h]
  __int64 v97; // [rsp+30h] [rbp-B1h]
  __int64 v98; // [rsp+30h] [rbp-B1h]
  __int64 v99; // [rsp+30h] [rbp-B1h]
  __int64 v100; // [rsp+38h] [rbp-A9h]
  __int64 v101; // [rsp+40h] [rbp-A1h]
  int v102; // [rsp+50h] [rbp-91h]
  int v103; // [rsp+54h] [rbp-8Dh]
  unsigned int v104; // [rsp+54h] [rbp-8Dh]
  unsigned int v105; // [rsp+54h] [rbp-8Dh]
  unsigned int v106; // [rsp+54h] [rbp-8Dh]
  void **v107; // [rsp+58h] [rbp-89h] BYREF
  void *v108; // [rsp+60h] [rbp-81h] BYREF
  unsigned int v109; // [rsp+68h] [rbp-79h]
  int v110; // [rsp+6Ch] [rbp-75h]
  void *v111; // [rsp+70h] [rbp-71h] BYREF
  struct _FDO_CONTEXT *v112; // [rsp+78h] [rbp-69h] BYREF
  void *v113; // [rsp+80h] [rbp-61h] BYREF
  void *v114; // [rsp+88h] [rbp-59h] BYREF
  void *v115; // [rsp+90h] [rbp-51h] BYREF
  void **v116; // [rsp+98h] [rbp-49h]
  unsigned __int64 *v117; // [rsp+A0h] [rbp-41h]
  __int128 v118; // [rsp+A8h] [rbp-39h] BYREF
  __int128 v119; // [rsp+B8h] [rbp-29h] BYREF
  __int128 v120; // [rsp+C8h] [rbp-19h] BYREF

  v117 = a8;
  v9 = a6;
  v107 = a6;
  *a8 = 0LL;
  v12 = a2;
  LODWORD(v13) = -1073741637;
  v14 = 0;
  v110 = 0;
  v103 = 1;
  v113 = a2;
  v112 = RenderAdapterForSession;
  if ( *((_BYTE *)RenderAdapterForSession + 1159) )
  {
    v15 = *((_DWORD *)RenderAdapterForSession + 291);
    if ( v15 == 2 )
    {
      v12 = 0LL;
      AcquireMiniportListMutex();
      RenderAdapterForSession = (struct _FDO_CONTEXT *)DpiMiracastFindRenderAdapterForSession();
      if ( !RenderAdapterForSession )
      {
LABEL_130:
        _InterlockedExchange64(&qword_1C01404D8, 0LL);
        KeReleaseMutex(Mutex, 0);
        return (unsigned int)v13;
      }
      KeEnterCriticalRegion();
      if ( *((_BYTE *)RenderAdapterForSession + 484) )
      {
        DpiCheckForOutstandingD3Requests((__int64)RenderAdapterForSession);
      }
      ExAcquireResourceSharedLite(*((PERESOURCE *)RenderAdapterForSession + 21), 1u);
      v14 = 1;
      if ( a3 == 2303115 )
      {
        v110 = 1;
      }
      else
      {
        _InterlockedExchange64(&qword_1C01404D8, 0LL);
        KeReleaseMutex(Mutex, 0);
      }
      v9 = v107;
    }
    else
    {
      if ( v15 != 1 )
      {
        WdLogSingleEntry1(2LL, -1073741637LL);
        return (unsigned int)v13;
      }
      v103 = 0;
    }
  }
  if ( *((_QWORD *)RenderAdapterForSession + 384) )
  {
    v16 = a3 - 2303107;
    if ( !v16 )
    {
      v102 = 4;
      LODWORD(v13) = DpiPdoVerifyOpmParameters(0x232483u, (__int64)a4, a5, (__int64)v9, a7, 4u, 4u);
      if ( (int)v13 < 0 )
      {
        goto LABEL_125;
      }
      v79 = *(_DWORD *)a4;
      LODWORD(v13) = DpiAcquireCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0);
      if ( (int)v13 < 0 )
      {
        goto LABEL_125;
      }
      DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 489));
      if ( v12 )
      {
        KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v12 + 117) + 72LL), Executive, 0, 0, 0LL);
      }
      DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 489), 1);
      v13 = (*((int (__fastcall **)(_QWORD, _QWORD, void **))RenderAdapterForSession + 384))(
              *((_QWORD *)RenderAdapterForSession + 6),
              v79,
              v107);
      DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 489));
      if ( v12 )
      {
        KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v12 + 117) + 72LL), 0);
      }
      DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 489));
      DpiReleaseCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0, v80);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v99) = *(_DWORD *)v107;
        LODWORD(v93) = v79;
        LODWORD(Timeoutg) = v14;
        McTemplateK0pqtqq_EtwWriteTransfer(
          v81,
          &EventOpmGetCertificateSize,
          v82,
          *((_QWORD *)RenderAdapterForSession + 6),
          Timeoutg,
          v93,
          v99,
          v13);
      }
      v47 = v13;
      goto LABEL_163;
    }
    v17 = v16 - 4;
    if ( !v17 )
    {
      LODWORD(v13) = DpiPdoVerifyOpmParameters(0x232487u, (__int64)a4, a5, (__int64)v9, a7, 4u, a7);
      if ( (int)v13 < 0 )
      {
        goto LABEL_125;
      }
      v75 = *(_DWORD *)a4;
      LODWORD(v13) = DpiAcquireCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0);
      if ( (int)v13 < 0 )
      {
        goto LABEL_125;
      }
      DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 489));
      if ( v12 )
      {
        KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v12 + 117) + 72LL), Executive, 0, 0, 0LL);
      }
      DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 489), 1);
      v61 = a7;
      v13 = (*((int (__fastcall **)(_QWORD, _QWORD, _QWORD, void **))RenderAdapterForSession + 385))(
              *((_QWORD *)RenderAdapterForSession + 6),
              v75,
              a7,
              v107);
      DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 489));
      if ( v12 )
      {
        KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v12 + 117) + 72LL), 0);
      }
      DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 489));
      DpiReleaseCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0, v76);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v98) = a7;
        LODWORD(v92) = v75;
        LODWORD(Timeoutf) = v14;
        McTemplateK0pqtqq_EtwWriteTransfer(
          v77,
          &EventOpmGetCertificate,
          v78,
          *((_QWORD *)RenderAdapterForSession + 6),
          Timeoutf,
          v92,
          v98,
          v13);
      }
      WdLogSingleEntry4(4LL, v13, *((_QWORD *)RenderAdapterForSession + 6), v14, 0LL);
LABEL_165:
      if ( (int)v13 >= 0 )
      {
        *v117 = v61;
        goto LABEL_126;
      }
      goto LABEL_125;
    }
    v18 = v17 - 4;
    if ( v18 )
    {
      v19 = v18 - 4;
      if ( v19 )
      {
        v20 = v19 - 4;
        if ( !v20 )
        {
          v24 = 0LL;
          v113 = 0LL;
          LODWORD(v13) = DpiPdoVerifyOpmParameters(0x232493u, (__int64)a4, a5, (__int64)v9, a7, 0x108u, 0);
          if ( (int)v13 >= 0 )
          {
            LODWORD(v13) = DpiAcquireCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0);
            if ( (int)v13 < 0 )
            {
              goto LABEL_125;
            }
            DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 489));
            if ( v12 )
            {
              KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v12 + 117) + 72LL), Executive, 0, 0, 0LL);
            }
            DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 489), 1);
            v59 = DxgkOpmTranslateHandle(*((DXGADAPTER ****)RenderAdapterForSession + 489), *a4, &v113);
            v24 = v113;
            LODWORD(v13) = v59;
            if ( v59 >= 0 )
            {
              LODWORD(v13) = (*((__int64 (__fastcall **)(_QWORD, void *, _QWORD **))RenderAdapterForSession + 388))(
                               *((_QWORD *)RenderAdapterForSession + 6),
                               v113,
                               a4 + 1);
            }
            DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 489));
            if ( v12 )
            {
              KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v12 + 117) + 72LL), 0);
            }
            DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 489));
            DpiReleaseCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0, v60);
          }
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            v30 = (const EVENT_DESCRIPTOR *)&EventOPMSetSigningKeyAndSequenceNumbers;
            goto LABEL_107;
          }
LABEL_108:
          WdLogSingleEntry4(4LL, (int)v13, *((_QWORD *)RenderAdapterForSession + 6), v14, 0LL);
LABEL_109:
          v61 = 0;
          goto LABEL_165;
        }
        v21 = v20 - 4;
        if ( v21 )
        {
          v22 = v21 - 4;
          if ( v22 )
          {
            v23 = v22 - 4;
            if ( v23 )
            {
              if ( v23 == 4 )
              {
                v24 = 0LL;
                v112 = 0LL;
                LODWORD(v13) = DpiPdoVerifyOpmParameters(0x2324A3u, (__int64)a4, a5, (__int64)v9, a7, 8u, 0);
                if ( (int)v13 < 0 )
                {
                  goto LABEL_29;
                }
                v27 = *a4;
                LODWORD(v13) = DpiAcquireCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0);
                if ( (int)v13 >= 0 )
                {
                  DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 489));
                  if ( v12 )
                  {
                    KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v12 + 117) + 72LL), Executive, 0, 0, 0LL);
                  }
                  DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 489), 1);
                  v28 = DxgkOpmTranslateAndDestroyHandle(
                          *((DXGADAPTER ****)RenderAdapterForSession + 489),
                          v27,
                          (void **)&v112);
                  v24 = v112;
                  LODWORD(v13) = v28;
                  if ( v28 >= 0 )
                  {
                    LODWORD(v13) = (*((__int64 (__fastcall **)(_QWORD, struct _FDO_CONTEXT *))RenderAdapterForSession
                                    + 392))(
                                     *((_QWORD *)RenderAdapterForSession + 6),
                                     v112);
                  }
                  DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 489));
                  if ( v12 )
                  {
                    KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v12 + 117) + 72LL), 0);
                  }
                  DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 489));
                  DpiReleaseCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0, v29);
LABEL_29:
                  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                  {
                    v30 = (const EVENT_DESCRIPTOR *)&EventOPMDestroyProtectedOutput;
LABEL_107:
                    LODWORD(v94) = v13;
                    LODWORD(Timeout) = v14;
                    McTemplateK0ptpq_EtwWriteTransfer(
                      v25,
                      v30,
                      v26,
                      *((_QWORD *)RenderAdapterForSession + 6),
                      Timeout,
                      v24,
                      v94);
                    goto LABEL_108;
                  }
                  goto LABEL_108;
                }
              }
LABEL_125:
              WdLogSingleEntry1(3LL, (int)v13);
              goto LABEL_126;
            }
            v118 = 0LL;
            v31 = -1;
            v107 = 0LL;
            v104 = 0;
            LODWORD(v13) = DpiPdoVerifyOpmParameters(0x23249Fu, (__int64)a4, a5, (__int64)v9, a7, 0x1010u, 0);
            if ( (int)v13 >= 0 )
            {
              v104 = *((_DWORD *)a4 + 1026);
              LODWORD(v13) = DpiAcquireCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0);
              if ( (int)v13 < 0 )
              {
                goto LABEL_125;
              }
              v31 = *((_DWORD *)a4 + 6);
              DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 489));
              if ( v12 )
              {
                KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v12 + 117) + 72LL), Executive, 0, 0, 0LL);
              }
              DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 489), 1);
              LODWORD(v13) = DxgkOpmTranslateHandle(
                               *((DXGADAPTER ****)RenderAdapterForSession + 489),
                               *a4,
                               (void **)&v107);
              if ( (int)v13 >= 0 )
              {
                v35 = (__int64 (__fastcall *)(__int64, void **, _QWORD **, _QWORD, char *))*((_QWORD *)RenderAdapterForSession
                                                                                           + 391);
                v36 = *((_QWORD *)RenderAdapterForSession + 6);
                v118 = *(_OWORD *)(a4 + 3);
                LODWORD(v13) = v35(v36, v107, a4 + 1, v104, (char *)a4 + 4108);
              }
              DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 489));
              if ( v12 )
              {
                KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v12 + 117) + 72LL), 0);
              }
              DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 489));
              DpiReleaseCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0, v37);
              v38 = (char *)a4[3] - *(_QWORD *)&DXGKMDT_OPM_SET_PROTECTION_LEVEL.Data1;
              if ( !v38 )
              {
                v38 = (char *)a4[4] - *(_QWORD *)DXGKMDT_OPM_SET_PROTECTION_LEVEL.Data4;
              }
              if ( !v38 && *((_DWORD *)a4 + 11) >= 0x10u )
              {
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                {
                  LODWORD(v95) = *((_DWORD *)a4 + 12);
                  LODWORD(Timeouta) = v14;
                  McTemplateK0ptpqqq_EtwWriteTransfer(
                    v33,
                    &EventOPMSetProtectionLevel,
                    v34,
                    *((_QWORD *)RenderAdapterForSession + 6),
                    Timeouta,
                    v107,
                    v95,
                    *((_DWORD *)a4 + 13),
                    v13);
                }
                WdLogSingleEntry4(
                  4LL,
                  (int)v13,
                  *((_QWORD *)RenderAdapterForSession + 6),
                  v14,
                  *((unsigned int *)a4 + 12));
                DpiOpmLogSetLevel(v13, *((_DWORD *)a4 + 12), *((_DWORD *)a4 + 13));
              }
            }
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              LODWORD(v101) = v13;
              LODWORD(v100) = v104;
              LODWORD(Timeouta) = v14;
              McTemplateK0ptpjqq_EtwWriteTransfer(
                v33,
                v32,
                v34,
                *((_QWORD *)RenderAdapterForSession + 6),
                Timeouta,
                v107,
                &v118,
                v100,
                v101);
            }
            WdLogSingleEntry4(4LL, (int)v13, *((_QWORD *)RenderAdapterForSession + 6), v14, v31);
            goto LABEL_109;
          }
          v102 = 4096;
          v39 = 0LL;
          v114 = 0LL;
          v119 = 0LL;
          LODWORD(v13) = DpiPdoVerifyOpmParameters(0x23249Bu, (__int64)a4, a5, (__int64)v9, a7, 0x1008u, 0x1000u);
          if ( (int)v13 >= 0 )
          {
            LODWORD(v13) = DpiAcquireCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0);
            if ( (int)v13 < 0 )
            {
              goto LABEL_125;
            }
            DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 489));
            if ( v12 )
            {
              KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v12 + 117) + 72LL), Executive, 0, 0, 0LL);
            }
            DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 489), 1);
            v43 = DxgkOpmTranslateHandle(*((DXGADAPTER ****)RenderAdapterForSession + 489), *a4, &v114);
            v39 = v114;
            LODWORD(v13) = v43;
            if ( v43 >= 0 )
            {
              v44 = (__int64 (__fastcall *)(__int64, void *, _QWORD **, void **))*((_QWORD *)RenderAdapterForSession
                                                                                 + 390);
              v45 = *((_QWORD *)RenderAdapterForSession + 6);
              v119 = *(_OWORD *)(a4 + 3);
              LODWORD(v13) = v44(v45, v114, a4 + 1, v107);
            }
            DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 489));
            if ( v12 )
            {
              KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v12 + 117) + 72LL), 0);
            }
            DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 489));
            DpiReleaseCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0, v46);
          }
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            LODWORD(Timeoutb) = v14;
            McTemplateK0ptpjq_EtwWriteTransfer(
              v41,
              v40,
              v42,
              *((_QWORD *)RenderAdapterForSession + 6),
              Timeoutb,
              v39,
              &v119,
              v13);
          }
          goto LABEL_63;
        }
        v105 = -1;
        v102 = 4096;
        v48 = 0LL;
        v108 = 0LL;
        v120 = 0LL;
        LODWORD(v13) = DpiPdoVerifyOpmParameters(0x232497u, (__int64)a4, a5, (__int64)v9, a7, 0x1018u, 0x1000u);
        if ( (int)v13 >= 0 )
        {
          LODWORD(v13) = DpiAcquireCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0);
          if ( (int)v13 < 0 )
          {
            goto LABEL_125;
          }
          v105 = *((_DWORD *)a4 + 10);
          DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 489));
          if ( v12 )
          {
            KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v12 + 117) + 72LL), Executive, 0, 0, 0LL);
          }
          DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 489), 1);
          LODWORD(v13) = DxgkOpmTranslateHandle(*((DXGADAPTER ****)RenderAdapterForSession + 489), *a4, &v108);
          if ( (int)v13 >= 0 )
          {
            v52 = (__int64 (__fastcall *)(__int64, void *, _QWORD **, void **))*((_QWORD *)RenderAdapterForSession + 389);
            v53 = *((_QWORD *)RenderAdapterForSession + 6);
            v120 = *(_OWORD *)(a4 + 5);
            LODWORD(v13) = v52(v53, v108, a4 + 1, v107);
          }
          DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 489));
          if ( v12 )
          {
            KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v12 + 117) + 72LL), 0);
          }
          DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 489));
          DpiReleaseCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0, v54);
          v55 = (char *)a4[5] - *(_QWORD *)&DXGKMDT_OPM_GET_CONNECTOR_TYPE.Data1;
          if ( !v55 )
          {
            v55 = (char *)a4[6] - *(_QWORD *)DXGKMDT_OPM_GET_CONNECTOR_TYPE.Data4;
          }
          if ( !v55 && *((_DWORD *)v107 + 4) >= 0x20u )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
            {
LABEL_95:
              WdLogSingleEntry4(4LL, (int)v13, *((_QWORD *)RenderAdapterForSession + 6), v14, v105);
LABEL_164:
              v61 = v102;
              goto LABEL_165;
            }
            v56 = (const EVENT_DESCRIPTOR *)&EventOPMGetConnectorType;
LABEL_78:
            LODWORD(v96) = *((_DWORD *)v107 + 10);
            LODWORD(Timeoutc) = v14;
            McTemplateK0ptpqq_EtwWriteTransfer(
              v50,
              v56,
              v51,
              *((_QWORD *)RenderAdapterForSession + 6),
              Timeoutc,
              v108,
              v96,
              v13);
            goto LABEL_95;
          }
          v57 = (char *)a4[5] - *(_QWORD *)&DXGKMDT_OPM_GET_SUPPORTED_PROTECTION_TYPES.Data1;
          if ( !v57 )
          {
            v57 = (char *)a4[6] - *(_QWORD *)DXGKMDT_OPM_GET_SUPPORTED_PROTECTION_TYPES.Data4;
          }
          if ( !v57 && *((_DWORD *)v107 + 4) >= 0x20u )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
            {
              goto LABEL_95;
            }
            v56 = (const EVENT_DESCRIPTOR *)&EventOPMGetSupportedProtectionTypes;
            goto LABEL_78;
          }
          v58 = (char *)a4[5] - *(_QWORD *)&DXGKMDT_OPM_GET_ACTUAL_PROTECTION_LEVEL.Data1;
          if ( !v58 )
          {
            v58 = (char *)a4[6] - *(_QWORD *)DXGKMDT_OPM_GET_ACTUAL_PROTECTION_LEVEL.Data4;
          }
          if ( !v58 && *((_DWORD *)a4 + 15) >= 4u && *((_DWORD *)v107 + 4) >= 0x20u )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              LODWORD(v96) = *((_DWORD *)a4 + 16);
              LODWORD(Timeoutc) = v14;
              McTemplateK0ptpqqq_EtwWriteTransfer(
                v50,
                &EventOPMGetActualProtectionLevel,
                v51,
                *((_QWORD *)RenderAdapterForSession + 6),
                Timeoutc,
                v108,
                v96,
                *((_DWORD *)v107 + 10),
                v13);
            }
            goto LABEL_95;
          }
          v48 = v108;
        }
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          LODWORD(Timeoutc) = v14;
          McTemplateK0ptpjq_EtwWriteTransfer(
            v50,
            v49,
            v51,
            *((_QWORD *)RenderAdapterForSession + 6),
            Timeoutc,
            v48,
            &v120,
            v13);
        }
        goto LABEL_95;
      }
      v62 = 0LL;
      v115 = 0LL;
      v102 = 16;
      LODWORD(v13) = DpiPdoVerifyOpmParameters(0x23248Fu, (__int64)a4, a5, (__int64)v9, a7, 8u, 0x10u);
      if ( (int)v13 >= 0 )
      {
        v65 = *a4;
        LODWORD(v13) = DpiAcquireCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0);
        if ( (int)v13 < 0 )
        {
          goto LABEL_125;
        }
        DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 489));
        if ( v12 )
        {
          KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v12 + 117) + 72LL), Executive, 0, 0, 0LL);
        }
        DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 489), 1);
        v66 = DxgkOpmTranslateHandle(*((DXGADAPTER ****)RenderAdapterForSession + 489), v65, &v115);
        v62 = v115;
        LODWORD(v13) = v66;
        if ( v66 >= 0 )
        {
          LODWORD(v13) = (*((__int64 (__fastcall **)(_QWORD, void *, void **))RenderAdapterForSession + 387))(
                           *((_QWORD *)RenderAdapterForSession + 6),
                           v115,
                           v107);
        }
        DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 489));
        if ( v12 )
        {
          KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v12 + 117) + 72LL), 0);
        }
        DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 489));
        DpiReleaseCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0, v67);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v97) = v13;
        LODWORD(Timeoutd) = v14;
        McTemplateK0ptpq_EtwWriteTransfer(
          v63,
          &EventOPMGetRandomNumber,
          v64,
          *((_QWORD *)RenderAdapterForSession + 6),
          Timeoutd,
          v62,
          v97);
      }
    }
    else
    {
      v68 = -1;
      v111 = 0LL;
      v116 = 0LL;
      v102 = 8;
      LODWORD(v13) = DpiPdoVerifyOpmParameters(0x23248Bu, (__int64)a4, a5, (__int64)v9, a7, 4u, 8u);
      if ( (int)v13 >= 0 )
      {
        v72 = *(_DWORD *)a4;
        v109 = *(_DWORD *)a4;
        if ( v103 && v72 == 2 )
        {
          LODWORD(v13) = -1073741198;
          WdLogSingleEntry4(4LL, -1073741198LL, *((_QWORD *)RenderAdapterForSession + 6), v14, 0LL);
          goto LABEL_125;
        }
        v116 = v107;
        if ( v14 )
        {
          v106 = *((_DWORD *)v113 + 126);
          LODWORD(v13) = CreateProtectedOutputIndirectDisplay(RenderAdapterForSession, v112, v72, v106, v107, &v111);
        }
        else
        {
          LODWORD(v13) = DpiAcquireCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0);
          if ( (int)v13 < 0 )
          {
            goto LABEL_125;
          }
          DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 489));
          if ( v12 )
          {
            KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v12 + 117) + 72LL), Executive, 0, 0, 0LL);
          }
          DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 489), 1);
          v106 = *((_DWORD *)v12 + 126);
          LODWORD(v13) = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void **))RenderAdapterForSession + 386))(
                           *((_QWORD *)RenderAdapterForSession + 6),
                           v106,
                           v109,
                           &v111);
          if ( (int)v13 >= 0 )
          {
            LODWORD(v13) = DxgkOpmCreateHandle(*((DXGADAPTER ****)RenderAdapterForSession + 489), v111, v107);
            if ( (int)v13 < 0 )
            {
              (*((void (__fastcall **)(_QWORD, void *))RenderAdapterForSession + 392))(
                *((_QWORD *)RenderAdapterForSession + 6),
                v111);
              if ( (_DWORD)v13 == -1073741198 )
              {
                LODWORD(v13) = -1073741637;
              }
            }
          }
          DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 489));
          KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v12 + 117) + 72LL), 0);
          DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 489));
          DpiReleaseCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0, v74);
        }
        DpiOpmLogCreateContext(v13, v109);
        v68 = v106;
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v91) = v68;
        LODWORD(Timeoute) = v14;
        McTemplateK0ptqppq_EtwWriteTransfer(
          v70,
          v69,
          v71,
          *((_QWORD *)RenderAdapterForSession + 6),
          Timeoute,
          v91,
          v111,
          *v116,
          v13);
      }
    }
LABEL_63:
    v47 = (int)v13;
LABEL_163:
    WdLogSingleEntry4(4LL, v47, *((_QWORD *)RenderAdapterForSession + 6), v14, 0LL);
    goto LABEL_164;
  }
LABEL_126:
  if ( v14 )
  {
    if ( *((_BYTE *)RenderAdapterForSession + 484) )
    {
      DpiEnableD3Requests(*((_QWORD *)RenderAdapterForSession + 3));
    }
    ExReleaseResourceLite(*((PERESOURCE *)RenderAdapterForSession + 21));
    KeLeaveCriticalRegion();
    if ( v110 )
    {
      goto LABEL_130;
    }
  }
  return (unsigned int)v13;
}
