/*
 * XREFs of DxgkGetAllMonitorDevicesFromSessionView
 * Callers:
 *     DpiGdoDispatchInternalIoctl
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGSYNCOBJECTMUTEX@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?FindHashForAdapterAndSource@DXGADAPTERSOURCEHASH@@QEAAJPEBU_LUID@@IPEAI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHashBitMask@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     ?GetHashBitShift@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     ?GetSessionAdapterFromLuid@DXGSESSIONDATA@@QEBAPEAVSESSION_ADAPTER@@AEBU_LUID@@@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     MonitorIsMonitorConnected
 */

__int64 __fastcall DxgkGetAllMonitorDevicesFromSessionView(
        struct _LUID *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5)
{
  __int64 v5; // r12
  unsigned int v6; // r13d
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 CurrentProcessSessionId; // rdi
  DXGSESSIONDATA *v11; // rbx
  struct SESSION_ADAPTER *SessionAdapterFromLuid; // rax
  _QWORD *v13; // rdx
  _QWORD *i; // rax
  _QWORD *v15; // rcx
  DXGSESSIONDATA **v16; // rdi
  __int64 v17; // rsi
  DXGFASTMUTEX *v18; // rdx
  DXGSESSIONDATA *v19; // rcx
  char *v20; // rsi
  bool v21; // zf
  __int64 v22; // rbx
  char v23; // al
  __int64 v24; // rcx
  DXGFASTMUTEX *v25; // rcx
  bool v26; // cf
  unsigned int v28; // eax
  unsigned int *v29; // rax
  __int64 v30; // rdx
  int v31; // eax
  __int64 v32; // rcx
  int v33; // eax
  __int64 IsMonitorConnected; // rdi
  __int64 v35; // rcx
  __int64 v36; // rax
  bool v37; // al
  __int64 v38; // rcx
  struct DXGGLOBAL *Global; // rax
  unsigned int v40; // r8d
  DXGADAPTERSOURCEHASH *v41; // rcx
  __int64 v42; // rax
  int HashForAdapterAndSource; // eax
  __int64 v44; // rdi
  __int64 v45; // rdx
  __int64 v46; // rcx
  unsigned int v47; // eax
  DXGADAPTERSOURCEHASH *v48; // rcx
  char HashBitShift; // di
  int HashBitMask; // eax
  __int64 v51; // rbx
  __int64 v52; // r10
  const wchar_t *v53; // r9
  unsigned int v54; // eax
  __int64 v55; // rcx
  unsigned int v56; // eax
  char v57[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v58; // [rsp+54h] [rbp-ACh] BYREF
  DXGFASTMUTEX *v59; // [rsp+58h] [rbp-A8h] BYREF
  char v60; // [rsp+60h] [rbp-A0h]
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v61[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v62; // [rsp+70h] [rbp-90h] BYREF
  __int64 v63; // [rsp+78h] [rbp-88h]
  __int64 v64; // [rsp+80h] [rbp-80h]
  unsigned int v65; // [rsp+88h] [rbp-78h]
  unsigned int *v66; // [rsp+90h] [rbp-70h]
  _BYTE v67[144]; // [rsp+A0h] [rbp-60h] BYREF

  v5 = a2;
  v6 = 0;
  v65 = a2;
  v63 = a5;
  v66 = a4;
  v64 = a3;
  v9 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( !v9 )
  {
    goto LABEL_63;
  }
  CurrentProcessSessionId = (unsigned int)PsGetCurrentProcessSessionId(v8);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&v59, (struct DXGFASTMUTEX *const)(v9 + 88), 0);
  if ( v60 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)&v59, 0LL, 0LL);
  }
  DXGFASTMUTEX::Acquire(v59);
  v60 = 1;
  if ( (unsigned int)CurrentProcessSessionId >= *(_DWORD *)(v9 + 80) )
  {
    DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)&v59);
    v11 = 0LL;
  }
  else
  {
    _mm_lfence();
    v11 = *(DXGSESSIONDATA **)(*(_QWORD *)(v9 + 48) + 8 * CurrentProcessSessionId);
    v60 = 0;
    DXGFASTMUTEX::Release(v59);
  }
  if ( !v11 )
  {
LABEL_63:
    v54 = PsGetCurrentProcessSessionId(v8);
    LODWORD(IsMonitorConnected) = -1073741811;
    WdLogSingleEntry2(2LL, v54, -1073741811LL);
    v56 = PsGetCurrentProcessSessionId(v55);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
      v56,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)IsMonitorConnected;
  }
  SessionAdapterFromLuid = DXGSESSIONDATA::GetSessionAdapterFromLuid(v11, a1);
  if ( !SessionAdapterFromLuid )
  {
    goto LABEL_62;
  }
  v13 = (_QWORD *)((char *)SessionAdapterFromLuid + 112);
  for ( i = (_QWORD *)*((_QWORD *)SessionAdapterFromLuid + 14); i != v13; i = (_QWORD *)*i )
  {
    v15 = i - 4;
    if ( *((_DWORD *)i - 4) == (_DWORD)v5 )
    {
      goto LABEL_11;
    }
  }
  v15 = 0LL;
LABEL_11:
  if ( !v15 )
  {
LABEL_62:
    v17 = v5;
    WdLogSingleEntry4(3LL, v5, a1->HighPart, a1->LowPart, (__int64)v11);
    goto LABEL_31;
  }
  v16 = (DXGSESSIONDATA **)v15[6];
  if ( v16 && *v16 != v11 )
  {
    WdLogSingleEntry1(1LL, 4189LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pSessionView == NULL) || (&pSessionView->GetOwnedSession() == this)",
      4189LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_15;
  }
  v17 = v5;
  if ( !v16 )
  {
LABEL_31:
    v28 = PsGetCurrentProcessSessionId(v15);
    WdLogSingleEntry4(4LL, v17, a1->HighPart, a1->LowPart, v28);
    v29 = v66;
    *(_BYTE *)v64 = 1;
    *v29 = 0;
    return 0LL;
  }
LABEL_15:
  v18 = (DXGFASTMUTEX *)(v16 + 6);
  v19 = v16[6];
  v20 = 0LL;
  v21 = *(_QWORD *)v18 == (_QWORD)v18;
  v59 = (DXGFASTMUTEX *)(v16 + 6);
  if ( !v21 )
  {
    v20 = (char *)v19 - 56;
  }
  if ( !v20 )
  {
    WdLogSingleEntry1(1LL, 1196LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplaySource != NULL", 1196LL, 0LL, 0LL, 0LL, 0LL);
    v18 = v59;
  }
  v22 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v20 + 1) + 16LL) + 404LL);
  if ( *((_DWORD *)v20 + 4) != (_DWORD)v5 || a1->LowPart != (_DWORD)v22 || (v23 = 1, a1->HighPart != HIDWORD(v22)) )
  {
    v23 = 0;
  }
  *(_BYTE *)v64 = v23;
  while ( *((_DWORD *)v20 + 4) == v65 )
  {
    v24 = *(_QWORD *)(*((_QWORD *)v20 + 1) + 16LL);
    if ( a1->LowPart != *(_DWORD *)(v24 + 404) || a1->HighPart != *(_DWORD *)(v24 + 408) )
    {
      break;
    }
LABEL_26:
    v25 = (DXGFASTMUTEX *)*((_QWORD *)v20 + 7);
    v20 = 0LL;
    if ( v25 != v18 )
    {
      v20 = (char *)v25 - 56;
    }
    if ( !v20 )
    {
      v26 = *v66 < v6;
      *v66 = v6;
      return v26 ? 0x80000005 : 0;
    }
  }
  v30 = *((_QWORD *)v20 + 1);
  v58 = 0;
  v61[0] = D3DKMDT_VOT_HD15;
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v67, *(struct DXGADAPTER *const *)(v30 + 16), 0LL);
  v31 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v67, 0LL);
  v32 = *((_QWORD *)v20 + 1);
  if ( v31 < 0 )
  {
    WdLogSingleEntry3(
      4LL,
      *(int *)(*(_QWORD *)(v32 + 16) + 408LL),
      *(unsigned int *)(*(_QWORD *)(v32 + 16) + 404LL),
      v31);
LABEL_55:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v67);
    goto LABEL_56;
  }
  if ( !*(_BYTE *)(v32 + 290) )
  {
    WdLogSingleEntry1(1LL, 1242LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplaySource->GetDisplayCore()->IsVirtualTopologyEnabled()",
      1242LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !v63 || v6 >= *v66 )
  {
LABEL_54:
    ++v6;
    goto LABEL_55;
  }
  if ( (int)DmmEnumClientVidPnPathTargetsFromSource(
              *(_QWORD **)(*((_QWORD *)v20 + 1) + 16LL),
              *((_DWORD *)v20 + 4),
              1LL,
              &v58) < 0
    || v58 != -1 )
  {
    WdLogSingleEntry1(1LL, 1260LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"NT_SUCCESS(DmmEnumClientVidPnPathTargetsFromSource( pDisplaySource->GetAdapter(), pDisplaySource->GetVidPnSourceId"
       "(), 1, &VidPnTargetId)) && (VidPnTargetId == D3DDDI_ID_UNINITIALIZED)",
      1260LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v33 = DmmEnumClientVidPnPathTargetsFromSource(
          *(_QWORD **)(*((_QWORD *)v20 + 1) + 16LL),
          *((_DWORD *)v20 + 4),
          0LL,
          &v58);
  LODWORD(IsMonitorConnected) = v33;
  if ( v33 >= 0 )
  {
    v35 = *(_QWORD *)(*((_QWORD *)v20 + 1) + 16LL);
    if ( v58 == -1 )
    {
      LODWORD(IsMonitorConnected) = -1073741811;
      WdLogSingleEntry4(
        2LL,
        *((unsigned int *)v20 + 4),
        *(int *)(v35 + 408),
        *(unsigned int *)(v35 + 404),
        -1073741811LL);
      v53 = L"Cannot find the attached target from VidPn source 0x%I64x on adapter (0x%I64x%08I64x), returning 0x%I64x.";
      v51 = -1073741811LL;
      goto LABEL_60;
    }
    v57[0] = 0;
    IsMonitorConnected = (int)MonitorIsMonitorConnected(v35, v58, 1, v57);
    v36 = *((_QWORD *)v20 + 1);
    if ( (int)IsMonitorConnected < 0 )
    {
      v51 = IsMonitorConnected;
      WdLogSingleEntry4(
        2LL,
        v58,
        *(int *)(*(_QWORD *)(v36 + 16) + 408LL),
        *(unsigned int *)(*(_QWORD *)(v36 + 16) + 404LL),
        IsMonitorConnected);
      v52 = v58;
      v53 = L"Failed to check monitor connection to target 0x%I64x on adapter (0x%I64x%08I64x), returning 0x%I64x.";
      goto LABEL_61;
    }
    if ( !v57[0] )
    {
      WdLogSingleEntry4(
        4LL,
        v58,
        *(int *)(*(_QWORD *)(v36 + 16) + 408LL),
        *(unsigned int *)(*(_QWORD *)(v36 + 16) + 404LL),
        IsMonitorConnected);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v67);
LABEL_56:
      v18 = v59;
      goto LABEL_26;
    }
    DmmGetVideoOutputTechnology(*(_QWORD **)(v36 + 16), v58, v61, 0LL);
    v64 = 5LL * v6;
    v37 = IsInternalVideoOutput(v61[0]);
    v38 = v63;
    v62 = 0;
    *(_BYTE *)(v63 + 20LL * v6 + 16) = v37;
    *(_DWORD *)(v38 + 20LL * v6) = 536870913;
    Global = DXGGLOBAL::GetGlobal();
    v40 = *((_DWORD *)v20 + 4);
    v41 = (struct DXGGLOBAL *)((char *)Global + 1384);
    v42 = *((_QWORD *)v20 + 1);
    *(_QWORD *)v61 = v41;
    HashForAdapterAndSource = DXGADAPTERSOURCEHASH::FindHashForAdapterAndSource(
                                v41,
                                (const struct _LUID *)(*(_QWORD *)(v42 + 16) + 404LL),
                                v40,
                                &v62);
    if ( HashForAdapterAndSource >= 0 )
    {
      v48 = *(DXGADAPTERSOURCEHASH **)v61;
      *(_QWORD *)(v63 + 20LL * v6 + 8) = v22;
      HashBitShift = DXGADAPTERSOURCEHASH::GetHashBitShift(v48);
      HashBitMask = DXGADAPTERSOURCEHASH::GetHashBitMask(*(DXGADAPTERSOURCEHASH **)v61);
      v46 = v64;
      v47 = (v62 << HashBitShift) + (v58 & ~HashBitMask);
      v45 = v63;
    }
    else
    {
      v44 = HashForAdapterAndSource;
      WdLogSingleEntry4(
        2LL,
        *((unsigned int *)v20 + 4),
        *(int *)(*(_QWORD *)(*((_QWORD *)v20 + 1) + 16LL) + 408LL),
        *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v20 + 1) + 16LL) + 404LL),
        HashForAdapterAndSource);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to find hash for VidPn source (0x%I64x) on adapter (0x%I64x%08I64x), status 0x%lx",
        *((unsigned int *)v20 + 4),
        *(int *)(*(_QWORD *)(*((_QWORD *)v20 + 1) + 16LL) + 408LL),
        *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v20 + 1) + 16LL) + 404LL),
        v44,
        0LL);
      v45 = v63;
      v46 = v64;
      *(_QWORD *)(v63 + 4 * v64 + 8) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v20 + 1) + 16LL) + 404LL);
      v47 = v58;
    }
    *(_DWORD *)(v45 + 4 * v46 + 4) = v47;
    goto LABEL_54;
  }
  v51 = v33;
  WdLogSingleEntry4(
    2LL,
    *((unsigned int *)v20 + 4),
    *(int *)(*(_QWORD *)(*((_QWORD *)v20 + 1) + 16LL) + 408LL),
    *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v20 + 1) + 16LL) + 404LL),
    v33);
  v53 = L"Failed to get the attached target from VidPn source 0x%I64x on adapter (0x%I64x%08I64x), returning 0x%I64x.";
LABEL_60:
  v52 = *((unsigned int *)v20 + 4);
LABEL_61:
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    v53,
    v52,
    *(int *)(*(_QWORD *)(*((_QWORD *)v20 + 1) + 16LL) + 408LL),
    *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v20 + 1) + 16LL) + 404LL),
    v51,
    0LL);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v67);
  return (unsigned int)IsMonitorConnected;
}
