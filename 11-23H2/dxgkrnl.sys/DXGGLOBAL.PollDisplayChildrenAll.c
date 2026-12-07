/*
 * XREFs of ?PollDisplayChildrenAll@DXGGLOBAL@@QEAAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DxgkPollDisplayChildrenInternal
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?DmmEnableModeResetOnMonitorEvent@@YAJQEAXE@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DpiPollDisplayChildren
 *     DxgkLogInternalTriageEvent
 *     memset
 *     MonitorAcquireMonitorPendingEvent
 *     MonitorReleaseMonitorPendingEvent
 */

__int64 __fastcall DXGGLOBAL::PollDisplayChildrenAll(
        DXGGLOBAL *this,
        const struct _D3DKMT_POLLDISPLAYCHILDREN *a2,
        unsigned int a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  _QWORD **v4; // r15
  ULONG v5; // r13d
  unsigned int v6; // edi
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  unsigned int v9; // ebx
  PVOID v10; // rcx
  PVOID *QuadPart; // rsi
  _QWORD *v12; // r14
  _QWORD *v13; // rbx
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  char *v16; // r14
  void *v17; // rcx
  int v18; // eax
  __int64 v19; // r12
  PVOID *__attribute__((__org_arrdim(0,0))) v20; // rcx
  int v21; // eax
  __int64 v22; // rbx
  const wchar_t *v23; // r9
  _QWORD *v24; // rbx
  PVOID *__attribute__((__org_arrdim(0,0))) v25; // rax
  __int64 *v26; // rdi
  int v27; // esi
  __int64 v28; // rbx
  __int64 v29; // r13
  int v30; // eax
  const struct _D3DKMT_POLLDISPLAYCHILDREN *v31; // rdi
  KPROCESSOR_MODE WaitMode; // al
  PVOID *__attribute__((__org_arrdim(0,0))) v33; // r14
  NTSTATUS v34; // eax
  __int64 v35; // rbx
  const wchar_t *v36; // r9
  signed __int64 v37; // r14
  __int64 v38; // rbx
  _QWORD *v39; // rax
  _QWORD *v40; // rdi
  _QWORD *v41; // rbx
  signed __int64 v42; // rax
  signed __int64 v43; // rtt
  char v44; // al
  bool v45; // zf
  _QWORD *v46; // rax
  ULONG v47; // ecx
  int v48; // eax
  __int64 v49; // rbx
  int v51; // [rsp+50h] [rbp-B0h]
  _QWORD *v52; // [rsp+58h] [rbp-A8h]
  ULONG v53; // [rsp+58h] [rbp-A8h]
  _QWORD *v54; // [rsp+60h] [rbp-A0h]
  PVOID v56; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v57; // [rsp+80h] [rbp-80h]
  const struct _D3DKMT_POLLDISPLAYCHILDREN *v58; // [rsp+88h] [rbp-78h]
  PVOID *__attribute__((__org_arrdim(0,0))) Object; // [rsp+90h] [rbp-70h]
  LARGE_INTEGER Timeout; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v61[16]; // [rsp+A0h] [rbp-60h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v62; // [rsp+B0h] [rbp-50h]
  PKWAIT_BLOCK WaitBlockArray; // [rsp+B8h] [rbp-48h]
  PVOID P; // [rsp+C0h] [rbp-40h]
  _BYTE v65[64]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v66; // [rsp+108h] [rbp+8h]
  PVOID v67; // [rsp+110h] [rbp+10h]
  _BYTE v68[64]; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v69; // [rsp+158h] [rbp+58h]
  PVOID v70; // [rsp+160h] [rbp+60h]
  _BYTE v71[64]; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v72; // [rsp+1A8h] [rbp+A8h]
  PVOID Pool2; // [rsp+1B0h] [rbp+B0h]
  _BYTE v74[64]; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v75; // [rsp+1F8h] [rbp+F8h]
  _BYTE v76[144]; // [rsp+200h] [rbp+100h] BYREF
  PVOID v77; // [rsp+290h] [rbp+190h]
  _BYTE v78[384]; // [rsp+298h] [rbp+198h] BYREF
  unsigned int v79; // [rsp+418h] [rbp+318h]
  _BYTE v80[144]; // [rsp+420h] [rbp+320h] BYREF

  v58 = a2;
  v4 = (_QWORD **)((char *)this + 768);
  v62 = a4;
  v51 = 0;
  v5 = 0;
  v6 = 0;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v61, (DXGGLOBAL *)((char *)this + 672), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v61);
  v7 = *v4;
  while ( v7 != v4 && v7 )
  {
    v8 = v7;
    v7 = (_QWORD *)*v7;
    if ( v8[365] )
    {
      ++v6;
    }
  }
  if ( !v6 )
  {
    v9 = 0;
    goto LABEL_118;
  }
  Pool2 = 0LL;
  v75 = 0;
  if ( v6 <= 8 )
  {
    Pool2 = v74;
    memset(v74, 0, 8LL * v6);
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v6 < 8 )
    {
      goto LABEL_13;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v6, 'KgxD');
  }
  v75 = v6;
LABEL_13:
  v77 = 0LL;
  v79 = 0;
  if ( v6 <= 8 )
  {
    v77 = v78;
    memset(v78, 0, 48LL * v6);
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v6 < 0x30 )
    {
      goto LABEL_18;
    }
    v77 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 48LL * v6, 'KgxD');
  }
  v79 = v6;
LABEL_18:
  v70 = 0LL;
  v72 = 0;
  if ( v6 <= 8 )
  {
    v70 = v71;
    memset(v71, 0, 8LL * v6);
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v6 < 8 )
    {
      goto LABEL_23;
    }
    v70 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v6, 'KgxD');
  }
  v72 = v6;
LABEL_23:
  v67 = 0LL;
  v69 = 0;
  if ( v6 <= 8 )
  {
    v67 = v68;
    memset(v68, 0, 8LL * v6);
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v6 < 8 )
    {
      goto LABEL_28;
    }
    v67 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v6, 'KgxD');
  }
  v69 = v6;
LABEL_28:
  v66 = 0;
  v10 = 0LL;
  v54 = 0LL;
  P = 0LL;
  if ( v6 <= 8 )
  {
    P = v65;
    memset(v65, 0, 8LL * v6);
    v10 = P;
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v6 < 8 )
    {
      goto LABEL_33;
    }
    v10 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v6, 'KgxD');
    P = v10;
  }
  v54 = v10;
  v66 = v6;
LABEL_33:
  QuadPart = (PVOID *)v67;
  Object = (PVOID *)Pool2;
  WaitBlockArray = (PKWAIT_BLOCK)v77;
  v57 = v70;
  Timeout.QuadPart = (LONGLONG)v67;
  if ( !v70 || !v67 || !Pool2 || !v77 || !v10 )
  {
    WdLogSingleEntry1(2LL, 3892LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocate per-adapter array memory in PollDisplayChildrenAll",
      3892LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v9 = -1073741801;
    goto LABEL_102;
  }
  v12 = *v4;
  while ( v12 != v4 && v12 )
  {
    if ( v5 >= v6 )
    {
      WdLogSingleEntry1(1LL, 3903LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"NumAdapters < MaxNumAdapters",
        3903LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v13 = v12;
    v12 = (_QWORD *)*v12;
    v52 = v12;
    _m_prefetchw(v13 + 3);
    v14 = v13[3];
    while ( v14 )
    {
      v15 = v14;
      v14 = _InterlockedCompareExchange64(v13 + 3, v14 + 1, v14);
      if ( v15 == v14 )
      {
        LOBYTE(v14) = 1;
        break;
      }
    }
    if ( (_BYTE)v14 )
    {
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v76, (struct DXGADAPTER *const)v13, 0LL);
      v16 = 0LL;
      v56 = 0LL;
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v13);
      if ( v13[365] && (int)COREADAPTERACCESS::AcquireExclusive((__int64)v76, 1, 0) >= 0 )
      {
        v17 = (void *)v13[27];
        v57[v5] = v17;
        ObfReferenceObject(v17);
        if ( (*((_DWORD *)v58 + 1) & 2) == 0 )
        {
          goto LABEL_52;
        }
        v18 = MonitorAcquireMonitorPendingEvent((DXGADAPTER *)v13, (struct _MONITOR_PENDING_EVENT **)&v56);
        v16 = (char *)v56;
        v19 = v18;
        if ( v18 >= 0 )
        {
          v20 = Object;
          QuadPart[v5] = v56;
          v20[v5] = v16 + 24;
LABEL_52:
          if ( (*((_DWORD *)v58 + 1) & 4) != 0 )
          {
            v21 = DmmEnableModeResetOnMonitorEvent((PERESOURCE *)v13, 0);
            LODWORD(v19) = v21;
            if ( v21 >= 0 )
            {
              v54[v5] = v13;
              goto LABEL_55;
            }
            v22 = v21;
            WdLogSingleEntry1(2LL, v21);
            v23 = L"Failed in disabling mode reset on monitor event (Status == 0x%I64x)!";
LABEL_63:
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v23, v22, 0LL, 0LL, 0LL, 0LL);
            v24 = v57;
            v51 = v19;
            ObfDereferenceObject((PVOID)v57[v5]);
            v24[v5] = 0LL;
            if ( v16 )
            {
              MonitorReleaseMonitorPendingEvent(v16);
              v25 = Object;
              QuadPart[v5] = 0LL;
              v25[v5] = 0LL;
            }
          }
          else
          {
LABEL_55:
            ++v5;
          }
          COREADAPTERACCESS::Release((COREADAPTERACCESS *)v76);
          goto LABEL_57;
        }
        if ( v56 )
        {
          WdLogSingleEntry1(1LL, 3960LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pMonitorPendingEvent == NULL",
            3960LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v22 = v19;
        WdLogSingleEntry1(2LL, v19);
        v23 = L"Failed in acquiring monitor pending event (Status == 0x%I64x)!";
        goto LABEL_63;
      }
LABEL_57:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v76);
      v12 = v52;
    }
  }
  v53 = v5;
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v61);
  if ( v5 )
  {
    v26 = v57;
    v27 = v51;
    v28 = v5;
    v29 = (__int64)v62;
    do
    {
      v30 = DpiPollDisplayChildren(*v26, a3, v29);
      if ( v30 < 0 )
      {
        v27 = v30;
      }
      ObfDereferenceObject((PVOID)*v26);
      *v26++ = 0LL;
      --v28;
    }
    while ( v28 );
    v5 = v53;
    v51 = v27;
    QuadPart = (PVOID *)Timeout.QuadPart;
  }
  v31 = v58;
  if ( (*((_DWORD *)v58 + 1) & 2) != 0 && v5 )
  {
    Timeout.QuadPart = -10000000LL;
    WaitMode = ExGetPreviousMode();
    v33 = Object;
    v34 = KeWaitForMultipleObjects(v5, Object, WaitAll, UserRequest, WaitMode, 0, &Timeout, WaitBlockArray);
    if ( v34 == STATUS_TIMEOUT )
    {
      v51 = 258;
      v35 = 4049LL;
      WdLogSingleEntry1(2LL, 4049LL);
      v36 = L"Monitor pending event wait has been timeouted!";
      goto LABEL_77;
    }
    if ( v34 < 0 )
    {
      v51 = v34;
      v35 = v34;
      WdLogSingleEntry1(2LL, v34);
      v36 = L"Failed in waiting for pending monitor event (Status == 0x%I64x)!";
LABEL_77:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v36, v35, 0LL, 0LL, 0LL, 0LL);
    }
    v37 = (char *)v33 - (char *)QuadPart;
    v38 = v5;
    do
    {
      MonitorReleaseMonitorPendingEvent(*QuadPart);
      *QuadPart = 0LL;
      *(PVOID *)((char *)QuadPart++ + v37) = 0LL;
      --v38;
    }
    while ( v38 );
  }
  if ( (*((_DWORD *)v31 + 1) & 4) != 0 && v5 )
  {
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v61);
    v39 = v4;
    v40 = *v4;
    while ( v40 != v39 && v40 )
    {
      v41 = v40;
      v40 = (_QWORD *)*v40;
      _m_prefetchw(v41 + 3);
      v42 = v41[3];
      do
      {
        if ( !v42 )
        {
          v44 = 0;
          goto LABEL_89;
        }
        v43 = v42;
        v42 = _InterlockedCompareExchange64(v41 + 3, v42 + 1, v42);
      }
      while ( v43 != v42 );
      v44 = 1;
LABEL_89:
      v45 = v44 == 0;
      v39 = v4;
      if ( !v45 )
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v80, (struct DXGADAPTER *const)v41, 0LL);
        DXGADAPTER::ReleaseReference((DXGADAPTER *)v41);
        v46 = v54;
        v47 = 0;
        while ( (_QWORD *)*v46 != v41 )
        {
          ++v47;
          ++v46;
          if ( v47 >= v5 )
          {
            goto LABEL_99;
          }
        }
        if ( (int)COREADAPTERACCESS::AcquireExclusive((__int64)v80, 1, 0) >= 0 )
        {
          v48 = DmmEnableModeResetOnMonitorEvent((PERESOURCE *)v41, 1);
          if ( v48 < 0 )
          {
            v49 = v48;
            WdLogSingleEntry1(2LL, v48);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to re-eanble mode reset on monitor event (Status == 0x%I64x)!",
              v49,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          COREADAPTERACCESS::Release((COREADAPTERACCESS *)v80);
        }
LABEL_99:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v80);
        v39 = v4;
      }
    }
  }
  v9 = v51;
LABEL_102:
  if ( P != v65 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v66 = 0;
  if ( v67 != v68 && v67 )
  {
    ExFreePoolWithTag(v67, 0);
  }
  v67 = 0LL;
  v69 = 0;
  if ( v70 != v71 && v70 )
  {
    ExFreePoolWithTag(v70, 0);
  }
  v70 = 0LL;
  v72 = 0;
  if ( v77 != v78 && v77 )
  {
    ExFreePoolWithTag(v77, 0);
  }
  v77 = 0LL;
  v79 = 0;
  if ( Pool2 != v74 && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  Pool2 = 0LL;
  v75 = 0;
LABEL_118:
  if ( v61[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v61);
  }
  return v9;
}
