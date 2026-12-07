/*
 * XREFs of ?DxgkCddDestroy@@YAJIIIQEAXE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkDestroyCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     DxgkShutdownBootGraphics
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddDestroy(__int64 a1, unsigned int a2, __int64 a3, char *a4, char a5)
{
  __int64 v6; // r13
  __int64 v7; // r12
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct DXGPROCESS *Current; // r15
  unsigned int v12; // eax
  __int64 v13; // rdi
  unsigned int v14; // eax
  __int64 v15; // r14
  unsigned int v16; // esi
  __int64 v17; // rcx
  __int64 v18; // r8
  const wchar_t *v20; // r9
  __int64 v21; // rbx
  __int64 v22; // r8
  int v23; // edx
  __int64 v24; // r8
  __int64 v25; // r8
  int v26; // edx
  bool v27; // zf
  unsigned int v28; // eax
  __int64 v29; // r8
  int v30; // edx
  __int64 v31; // rsi
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // r9
  char *v35; // rdx
  __int64 v36; // rax
  __int64 v37; // r15
  struct DXGDEVICE *v38; // rbx
  __int64 v39; // rax
  __int64 v40; // r9
  char *v41; // rdx
  __int64 v42; // rbx
  __int64 v43; // rax
  __int64 v44; // r9
  char *v45; // rdx
  __int64 v46; // rbx
  __int64 v47; // rax
  __int64 v48; // r9
  char *v49; // rdx
  int v50; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v51; // [rsp+60h] [rbp-A0h]
  char v52; // [rsp+68h] [rbp-98h]
  _BYTE v53[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v54; // [rsp+78h] [rbp-88h]
  char v55; // [rsp+80h] [rbp-80h]
  _BYTE v56[8]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v57; // [rsp+90h] [rbp-70h]
  char v58; // [rsp+98h] [rbp-68h]
  _BYTE v59[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v60; // [rsp+A8h] [rbp-58h]
  char v61; // [rsp+B0h] [rbp-50h]
  _BYTE v62[8]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v63; // [rsp+C0h] [rbp-40h]
  char v64; // [rsp+C8h] [rbp-38h]
  _QWORD v65[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v66[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v67[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v68[2]; // [rsp+100h] [rbp+0h] BYREF
  PERESOURCE *v69; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v70[64]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v71[88]; // [rsp+158h] [rbp+58h] BYREF
  PERESOURCE *v72; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v73[64]; // [rsp+1B8h] [rbp+B8h] BYREF
  _BYTE v74[88]; // [rsp+1F8h] [rbp+F8h] BYREF
  PERESOURCE *v75; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v76[64]; // [rsp+258h] [rbp+158h] BYREF
  _BYTE v77[88]; // [rsp+298h] [rbp+198h] BYREF
  PERESOURCE *v78; // [rsp+2F0h] [rbp+1F0h] BYREF
  _BYTE v79[64]; // [rsp+2F8h] [rbp+1F8h] BYREF
  _BYTE v80[88]; // [rsp+338h] [rbp+238h] BYREF

  v50 = -1;
  v51 = 0LL;
  v6 = (unsigned int)a3;
  v7 = a2;
  v8 = (unsigned int)a1;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v52 = 1;
    v50 = 3001;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 3001);
    }
  }
  else
  {
    v52 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v50, 3001);
  if ( !a4 )
  {
    v16 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v20 = L"No pAdapter specified, returning 0x%I64x";
    v21 = 0LL;
    Current = 0LL;
LABEL_31:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v20, -1073741811LL, v21, (__int64)Current, 0LL, 0LL);
    goto LABEL_19;
  }
  Current = DXGPROCESS::GetCurrent(v10, v9);
  if ( !Current )
  {
    WdLogSingleEntry1(1LL, 341LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL != pProcess", 341LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v12 = ((unsigned int)v8 >> 6) & 0xFFFFFF;
  if ( v12 < *((_DWORD *)Current + 74)
    && (v22 = *((_QWORD *)Current + 35), (((unsigned int)v8 >> 25) & 0x60) == (*(_BYTE *)(v22 + 16LL * v12 + 8) & 0x60))
    && (*(_DWORD *)(v22 + 16LL * v12 + 8) & 0x2000) == 0
    && (v23 = *(_DWORD *)(v22 + 16LL * v12 + 8) & 0x1F) != 0 )
  {
    if ( v23 == 3 )
    {
      v13 = *(_QWORD *)(v22 + 16LL * v12);
    }
    else
    {
      WdLogSingleEntry1(2LL, 316LL);
      v13 = 0LL;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v13 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v13 )
  {
    v24 = v8;
    v21 = v8;
    v16 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, v24, (__int64)Current);
    v20 = L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x";
    goto LABEL_31;
  }
  DxgkShutdownBootGraphics((struct DXGDEVICE *)v13, 0);
  if ( a5 )
  {
    DxgkDestroyCddDeviceAndContextForCurrentSession((struct _LUID *)(a4 + 404), (struct DXGDEVICE *)v13);
  }
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v14 = ((unsigned int)v7 >> 6) & 0xFFFFFF;
  if ( v14 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_12;
  }
  v25 = *((_QWORD *)Current + 35);
  if ( (((unsigned int)v7 >> 25) & 0x60) != (*(_BYTE *)(v25 + 16LL * v14 + 8) & 0x60) )
  {
    goto LABEL_12;
  }
  if ( (*(_DWORD *)(v25 + 16LL * v14 + 8) & 0x2000) != 0 )
  {
    goto LABEL_12;
  }
  v26 = *(_DWORD *)(v25 + 16LL * v14 + 8) & 0x1F;
  if ( !v26 )
  {
    goto LABEL_12;
  }
  if ( v26 != 7 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_12:
    v15 = 0LL;
    goto LABEL_13;
  }
  v15 = *(_QWORD *)(v25 + 16LL * v14);
LABEL_13:
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v15 )
  {
    v16 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, v7, (__int64)Current);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Invalid hContext=0x%I64x specified DXGPROCESS=0x%I64x",
      -1073741811LL,
      v7,
      (__int64)Current,
      0LL,
      0LL);
    v27 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1;
    goto LABEL_57;
  }
  if ( !(_DWORD)v6 )
  {
LABEL_15:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      v46 = *(_QWORD *)(v15 + 16);
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
        (DXGDEVICEACCESSLOCKEXCLUSIVE *)v68,
        (struct DXGDEVICE *)v46);
      v47 = *(_QWORD *)(v15 + 16);
      v64 = 0;
      v63 = *(_QWORD *)(*(_QWORD *)(v47 + 16) + 16LL);
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v62);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v78, v46, 2, v48, 0);
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v78, v49);
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v46 + 16) + 16LL) + 200LL) != 4 )
      {
        DXGDEVICE::DestroyContext((DXGDEVICE *)v46, (struct DXGCONTEXT *)v15, &v78);
      }
      COREACCESS::~COREACCESS((COREACCESS *)v80);
      COREACCESS::~COREACCESS((COREACCESS *)v79);
      if ( v64 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v62);
      }
      if ( v68[0] )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v68);
      }
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v46 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v46 + 16), (struct DXGDEVICE *)v46);
      }
    }
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v13 + 16), (struct DXGDEVICE *)v13);
    }
    v16 = 0;
    goto LABEL_19;
  }
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v28 = ((unsigned int)v6 >> 6) & 0xFFFFFF;
  if ( v28 < *((_DWORD *)Current + 74) )
  {
    v29 = *((_QWORD *)Current + 35);
    if ( (((unsigned int)v6 >> 25) & 0x60) == (*(_BYTE *)(v29 + 16LL * v28 + 8) & 0x60)
      && (*(_DWORD *)(v29 + 16LL * v28 + 8) & 0x2000) == 0 )
    {
      v30 = *(_DWORD *)(v29 + 16LL * v28 + 8) & 0x1F;
      if ( v30 )
      {
        if ( v30 == 15 )
        {
          v31 = *(_QWORD *)(v29 + 16LL * v28);
          goto LABEL_46;
        }
        WdLogSingleEntry1(2LL, 316LL);
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v31 = 0LL;
LABEL_46:
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( v31 )
  {
    v36 = _InterlockedDecrement64((volatile signed __int64 *)(v31 + 104));
    if ( v36 >= 0 )
    {
      if ( !v36 )
      {
        v37 = *(_QWORD *)(v31 + 16);
        v38 = *(struct DXGDEVICE **)(v37 + 16);
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v66, v38);
        v39 = *((_QWORD *)v38 + 2);
        v58 = 0;
        v57 = *(_QWORD *)(v39 + 16);
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v56);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v72, (__int64)v38, 2, v40, 0);
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v72, v41);
        if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v38 + 2) + 16LL) + 200LL) != 4 )
        {
          DXGCONTEXT::DestroyHwQueue((DXGCONTEXT *)v37, (struct DXGHWQUEUE *)v31, &v72);
        }
        COREACCESS::~COREACCESS((COREACCESS *)v74);
        COREACCESS::~COREACCESS((COREACCESS *)v73);
        if ( v58 )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v56);
        }
        if ( v66[0] )
        {
          DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v66);
        }
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v37 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          v42 = *(_QWORD *)(v37 + 16);
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
            (DXGDEVICEACCESSLOCKEXCLUSIVE *)v67,
            (struct DXGDEVICE *)v42);
          v43 = *(_QWORD *)(v37 + 16);
          v61 = 0;
          v60 = *(_QWORD *)(*(_QWORD *)(v43 + 16) + 16LL);
          DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v59);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v75, v42, 2, v44, 0);
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v75, v45);
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v42 + 16) + 16LL) + 200LL) != 4 )
          {
            DXGDEVICE::DestroyContext((DXGDEVICE *)v42, (struct DXGCONTEXT *)v37, &v75);
          }
          COREACCESS::~COREACCESS((COREACCESS *)v77);
          COREACCESS::~COREACCESS((COREACCESS *)v76);
          if ( v61 )
          {
            DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v59);
          }
          if ( v67[0] )
          {
            DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v67);
          }
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v42 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v42 + 16), (struct DXGDEVICE *)v42);
          }
        }
      }
    }
    else
    {
      WdLogSingleEntry1(1LL, 141LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NewReferenceCount >= 0", 141LL, 0LL, 0LL, 0LL, 0LL);
    }
    goto LABEL_15;
  }
  v16 = -1073741811;
  WdLogSingleEntry3(2LL, -1073741811LL, v6, (__int64)Current);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x Invalid hHwQueue=0x%I64x specified DXGPROCESS=0x%I64x",
    -1073741811LL,
    v6,
    (__int64)Current,
    0LL,
    0LL);
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    v32 = *(_QWORD *)(v15 + 16);
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v65,
      (struct DXGDEVICE *)v32);
    v33 = *(_QWORD *)(v15 + 16);
    v55 = 0;
    v54 = *(_QWORD *)(*(_QWORD *)(v33 + 16) + 16LL);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v53);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v69, v32, 2, v34, 0);
    COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v69, v35);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 16) + 16LL) + 200LL) != 4 )
    {
      DXGDEVICE::DestroyContext((DXGDEVICE *)v32, (struct DXGCONTEXT *)v15, &v69);
    }
    COREACCESS::~COREACCESS((COREACCESS *)v71);
    COREACCESS::~COREACCESS((COREACCESS *)v70);
    if ( v55 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v53);
    }
    if ( v65[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v65);
    }
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v32 + 16), (struct DXGDEVICE *)v32);
    }
  }
  v27 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1;
LABEL_57:
  if ( v27 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v13 + 16), (struct DXGDEVICE *)v13);
  }
LABEL_19:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v50);
  if ( v52 )
  {
    LOBYTE(v17) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v50);
    }
  }
  return v16;
}
