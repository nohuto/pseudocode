/*
 * XREFs of DxgkCreateProtectedSession
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKSHARED@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?CreateProtectedSession@ADAPTER_DISPLAY@@QEAAJPEAPEAVDXGSYNCOBJECT@@PEAPEAXI1IPEAPEAVDXGPROTECTEDSESSION@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyProtectedSession@DXGPROTECTEDSESSION@@SAJPEAV1@I@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Open@DXGPROTECTEDSESSION@@QEAAJPEAI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkCreateProtectedSession(struct DXGDEVICE *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r13
  __int64 v7; // rcx
  __int64 v8; // r8
  bool v9; // sf
  ULONG64 v10; // rax
  char *v11; // rsi
  __int64 v12; // r8
  __int64 v13; // rdx
  char *v14; // r15
  unsigned int v15; // ebx
  size_t v16; // r12
  int v17; // ebx
  __int64 v18; // rsi
  struct DXGDEVICE *v19; // rsi
  __int64 v20; // rbx
  __int64 v22; // r9
  __int64 v23; // rbx
  struct DXGGLOBAL *v24; // rax
  unsigned int v25; // eax
  __int64 v26; // r8
  unsigned int v27; // ecx
  int v28; // ecx
  __int64 v29; // rsi
  __int64 v30; // rbx
  const wchar_t *v31; // r9
  struct DXGDEVICE *v32; // r8
  struct DXGDEVICE *v33; // r15
  __int64 v34; // rbx
  struct DXGSYNCOBJECT *v35; // rsi
  struct DXGSYNCOBJECT *v36; // rsi
  _DWORD *v37; // rdx
  __int64 v38; // rax
  __int64 v39; // r9
  unsigned __int64 v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // r8
  struct DXGSYNCOBJECT *v43; // rsi
  PERESOURCE *Global; // rax
  __int64 v45; // rcx
  __int64 v46; // r8
  struct DXGDEVICE *v47[2]; // [rsp+50h] [rbp-178h] BYREF
  int v48; // [rsp+60h] [rbp-168h] BYREF
  __int64 v49; // [rsp+68h] [rbp-160h]
  char v50; // [rsp+70h] [rbp-158h]
  struct DXGPROTECTEDSESSION *v51; // [rsp+78h] [rbp-150h] BYREF
  struct DXGSYNCOBJECT *v52; // [rsp+80h] [rbp-148h] BYREF
  void *v53; // [rsp+88h] [rbp-140h] BYREF
  void *v54; // [rsp+90h] [rbp-138h] BYREF
  char v55[8]; // [rsp+98h] [rbp-130h] BYREF
  char v56; // [rsp+A0h] [rbp-128h]
  struct DXGDEVICE *v57; // [rsp+A8h] [rbp-120h] BYREF
  _BYTE v58[16]; // [rsp+B0h] [rbp-118h] BYREF
  void *Src[2]; // [rsp+C0h] [rbp-108h]
  size_t Size[2]; // [rsp+D0h] [rbp-F8h]
  size_t v61; // [rsp+E0h] [rbp-E8h] BYREF
  struct DXGDEVICE *v62; // [rsp+E8h] [rbp-E0h]
  _BYTE v63[160]; // [rsp+F0h] [rbp-D8h] BYREF

  v62 = a1;
  v47[1] = a1;
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode(a1) != 1 )
  {
    WdLogSingleEntry1(1LL, 57LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"PsGetCurrentThreadPreviousMode() == UserMode",
      57LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v48 = -1;
  v49 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v50 = 1;
    v48 = 2148;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2148);
    }
  }
  else
  {
    v50 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v48, 2148);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_9:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
    if ( !v50 )
    {
      return 3221225485LL;
    }
    v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_48:
    if ( v9 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v48);
    }
    return 3221225485LL;
  }
  v10 = (ULONG64)a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v10 = MmUserProbeAddress;
  }
  *(_OWORD *)Src = *(_OWORD *)v10;
  *(_OWORD *)Size = *(_OWORD *)(v10 + 16);
  v61 = *(_QWORD *)(v10 + 32);
  HIDWORD(v61) = 0;
  v11 = (char *)Src[1];
  if ( !Src[1] )
  {
    if ( !LODWORD(Size[0]) )
    {
      goto LABEL_19;
    }
LABEL_17:
    v12 = LODWORD(Size[0]);
    v13 = (__int64)Src[1];
LABEL_18:
    WdLogSingleEntry3(3LL, v13, v12, -1073741811LL);
    goto LABEL_9;
  }
  if ( !LODWORD(Size[0]) )
  {
    goto LABEL_17;
  }
LABEL_19:
  v12 = 0x2000000LL;
  if ( LODWORD(Size[0]) > 0x2000000 )
  {
    v13 = LODWORD(Size[0]);
    goto LABEL_18;
  }
  v14 = (char *)Size[1];
  v15 = v61;
  if ( !Size[1] )
  {
    if ( !(_DWORD)v61 )
    {
      goto LABEL_26;
    }
LABEL_25:
    v12 = (unsigned int)v61;
    v13 = Size[1];
    goto LABEL_18;
  }
  if ( !(_DWORD)v61 )
  {
    goto LABEL_25;
  }
LABEL_26:
  if ( (unsigned int)v61 > 0x2000000 )
  {
    v13 = (unsigned int)v61;
    goto LABEL_18;
  }
  v53 = 0LL;
  v54 = 0LL;
  v52 = 0LL;
  v51 = 0LL;
  if ( LODWORD(Size[0]) )
  {
    v16 = LODWORD(Size[0]);
    v53 = operator new[](LODWORD(Size[0]), 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v53 )
    {
      v17 = -1073741801;
      WdLogSingleEntry2(6LL, (unsigned int)v16, -1073741801LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Out of memory allocating 0x%I64x bytes for private driver data, returning 0x%I64x",
        v16,
        -1073741801LL,
        0LL,
        0LL,
        0LL);
LABEL_110:
      if ( v51 )
      {
        DXGPROTECTEDSESSION::DestroyProtectedSession(v51, HIDWORD(v61));
      }
      v43 = v52;
      if ( v52 )
      {
        Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
        DXGGLOBAL::DestroySyncObject(Global, v43, 0);
      }
      if ( v53 )
      {
        operator delete(v53);
      }
      if ( v54 )
      {
        operator delete(v54);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
      if ( v50 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v45, &EventProfilerExit, v46, v48);
      }
      return (unsigned int)v17;
    }
    if ( &v11[v16] < v11 || (unsigned __int64)&v11[v16] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v53, v11, v16);
  }
  if ( v15 )
  {
    v18 = v15;
    v54 = operator new[](v15, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v54 )
    {
      v17 = -1073741801;
      WdLogSingleEntry2(6LL, (unsigned int)v18, -1073741801LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Out of memory allocating 0x%I64x bytes for private runtime data, returning 0x%I64x",
        v18,
        -1073741801LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_110;
    }
    if ( &v14[v15] < v14 || (unsigned __int64)&v14[v15] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v54, v14, v15);
  }
  v57 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
    (DXGDEVICEBYHANDLE *)v47,
    (unsigned int)Src[0],
    (struct _KTHREAD **)Current,
    &v57);
  v19 = v57;
  if ( !v57 )
  {
    v20 = LODWORD(Src[0]);
    WdLogSingleEntry2(2LL, LODWORD(Src[0]), -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v20,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v47[0] && _InterlockedExchangeAdd64((volatile signed __int64 *)v47[0] + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v47[0] + 2), v47[0]);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
    if ( !v50 )
    {
      return 3221225485LL;
    }
    LOBYTE(v7) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_48;
  }
  DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v58, v57);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v63, (__int64)v19, 1, v22, 0);
  v17 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v63, 0LL);
  if ( v17 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v63);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v58);
    if ( !v47[0] )
    {
      goto LABEL_110;
    }
LABEL_53:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v47[0] + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v47[0] + 2), v47[0]);
    }
    goto LABEL_110;
  }
  v23 = *((_QWORD *)v19 + 235);
  if ( !v23 )
  {
    v17 = -1073741637;
    WdLogSingleEntry2(2LL, (__int64)v19, -1073741637LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"function is called on a render only device (0x%I64x), returning 0x%I64x.",
      (__int64)v19,
      -1073741637LL,
      0LL,
      0LL,
      0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v63);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v58);
    if ( !v47[0] )
    {
      goto LABEL_110;
    }
    goto LABEL_53;
  }
  v24 = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v55, v24, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v55);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v25 = (HIDWORD(Src[0]) >> 6) & 0xFFFFFF;
  if ( v25 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_64;
  }
  v26 = *((_QWORD *)Current + 35);
  v27 = *(_DWORD *)(v26 + 16LL * v25 + 8);
  if ( HIDWORD(Src[0]) >> 30 != ((v27 >> 5) & 3) )
  {
    goto LABEL_64;
  }
  if ( (v27 & 0x2000) != 0 )
  {
    goto LABEL_64;
  }
  v28 = v27 & 0x1F;
  if ( !v28 )
  {
    goto LABEL_64;
  }
  if ( v28 != 11 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_64:
    v29 = 0LL;
    goto LABEL_65;
  }
  v29 = *(_QWORD *)(v26 + 16LL * v25);
LABEL_65:
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v29 )
  {
    v30 = HIDWORD(Src[0]);
    WdLogSingleEntry2(2LL, (__int64)Current, HIDWORD(Src[0]));
    v31 = L"Invalid sync object, process 0x%I64x, handle 0x%I64x";
LABEL_67:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v31, (__int64)Current, v30, 0LL, 0LL, 0LL);
    goto LABEL_68;
  }
  v32 = *(struct DXGDEVICE **)(v29 + 16);
  v33 = v57;
  if ( v32 != v57 )
  {
    v34 = HIDWORD(Src[0]);
    WdLogSingleEntry3(2LL, HIDWORD(Src[0]), (__int64)v32, (__int64)v57);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%x object belongs to a different device 0x%p that 0x%p passed.",
      v34,
      *(_QWORD *)(v29 + 16),
      (__int64)v33,
      0LL,
      0LL);
    goto LABEL_68;
  }
  v35 = *(struct DXGSYNCOBJECT **)(v29 + 32);
  v52 = v35;
  DXGSYNCOBJECT::AddReference(v35);
  if ( *((_DWORD *)v35 + 50) != 5 )
  {
    v30 = HIDWORD(Src[0]);
    WdLogSingleEntry2(2LL, (__int64)Current, HIDWORD(Src[0]));
    v31 = L"not monitored fence object, process 0x%I64x, handle 0x%I64x";
    goto LABEL_67;
  }
  if ( (*((_DWORD *)v35 + 51) & 2) == 0 )
  {
    v36 = v52;
    WdLogSingleEntry2(2LL, (__int64)v52, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"not NT shared fence: Protected session's sync object 0x%I64x does not use NT security sharing. Returning 0x%I64x.",
      (__int64)v36,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_68:
    v17 = -1073741811;
    if ( v56 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v55);
    }
    goto LABEL_70;
  }
  if ( v56 )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v55);
  }
  v17 = ADAPTER_DISPLAY::CreateProtectedSession(*(DXGADAPTER ***)(v23 + 2920), &v52, &v53, Size[0], &v54, v61, &v51);
  if ( v17 < 0 )
  {
    if ( v51 )
    {
      WdLogSingleEntry1(1LL, 302LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProtectedSession == NULL", 302LL, 0LL, 0LL, 0LL, 0LL);
    }
    goto LABEL_70;
  }
  if ( v52 )
  {
    WdLogSingleEntry1(1LL, 309LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pSyncObject == NULL", 309LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( v53 )
  {
    WdLogSingleEntry1(1LL, 310LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pKMPrivateDriverData == NULL", 310LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( v54 )
  {
    WdLogSingleEntry1(1LL, 311LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pKMPrivateRuntimeData == NULL", 311LL, 0LL, 0LL, 0LL, 0LL);
  }
  v17 = DXGPROTECTEDSESSION::Open(v51, (unsigned int *)&v61 + 1);
  if ( v17 < 0 )
  {
LABEL_70:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v63);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v58);
    if ( !v47[0] )
    {
      goto LABEL_110;
    }
    goto LABEL_53;
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)v51 + 20) <= 0 )
  {
    WdLogSingleEntry1(1LL, 328LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"c > 0", 328LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !HIDWORD(v61) )
  {
    WdLogSingleEntry1(1LL, 334LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"KMCreateProtectedSession.hHandle",
      334LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v63);
  DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v58);
  if ( v47[0] && _InterlockedExchangeAdd64((volatile signed __int64 *)v47[0] + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v47[0] + 2), v47[0]);
  }
  v37 = (_DWORD *)((char *)v62 + 36);
  if ( (unsigned __int64)v62 + 36 >= MmUserProbeAddress )
  {
    v37 = (_DWORD *)MmUserProbeAddress;
  }
  *v37 = HIDWORD(v61);
  DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)Current + 31);
  v38 = (HIDWORD(v61) >> 6) & 0xFFFFFF;
  if ( (unsigned int)v38 < *((_DWORD *)Current + 74) )
  {
    v39 = *((_QWORD *)Current + 35);
    if ( ((HIDWORD(v61) >> 25) & 0x60) == (*(_BYTE *)(v39 + 16 * v38 + 8) & 0x60)
      && (*(_DWORD *)(v39 + 16 * v38 + 8) & 0x1F) != 0 )
    {
      v40 = 2 * (((unsigned __int64)HIDWORD(v61) >> 6) & 0xFFFFFF);
      if ( (*(_DWORD *)(v39 + 16 * (((unsigned __int64)HIDWORD(v61) >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
      {
        WdLogSingleEntry1(1LL, 222LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_pEntryTable[GetIndex(hObject)].Destroyed",
          222LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v40 + 8) &= ~0x2000u;
    }
  }
  *((_QWORD *)Current + 32) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
  if ( v50 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v41, &EventProfilerExit, v42, v48);
  }
  return 0LL;
}
