/*
 * XREFs of DxgkPresentRedirected
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??0TOKEN_BINDING_GUARD@@QEAA@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1TOKEN_BINDING_GUARD@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeSubmitData@CVidSchSubmitData@@QEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAD@Z
 *     ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qpqqqqpp_EtwWriteTransfer
 *     McTemplateK0qqxxqq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkPresentRedirected(__int64 a1, __int64 a2)
{
  ULONG64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct DXGPROCESS *Current; // rdi
  __int64 CurrentProcess; // rax
  int v7; // r15d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  _OWORD *v14; // rax
  __int64 v15; // rcx
  const wchar_t *v16; // r9
  __int64 v17; // r12
  __int64 v18; // r13
  __int64 v19; // rcx
  __int64 v20; // r8
  struct DXGGLOBAL *Global; // rax
  __int64 v22; // r15
  unsigned __int64 *v23; // rcx
  __int64 v24; // r15
  __int64 v25; // r8
  int v26; // edx
  int v27; // edx
  __int64 v28; // r15
  __int64 v29; // rcx
  __int64 v30; // r8
  struct DXGDEVICE *v31; // rbx
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // r8
  int v35; // eax
  struct _D3DKMT_PRESENTHISTORYTOKEN *v36; // r15
  struct VIDSCH_SUBMIT_DATA_BASE *v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  ULONG64 v40; // rcx
  struct DXGDEVICE *v41; // [rsp+60h] [rbp-608h] BYREF
  struct _D3DKMT_PRESENTHISTORYTOKEN *v42; // [rsp+68h] [rbp-600h]
  int v43; // [rsp+70h] [rbp-5F8h] BYREF
  __int64 v44; // [rsp+78h] [rbp-5F0h]
  ULONG64 v45; // [rsp+80h] [rbp-5E8h]
  int *v46; // [rsp+88h] [rbp-5E0h]
  char v47; // [rsp+90h] [rbp-5D8h]
  int v48; // [rsp+98h] [rbp-5D0h] BYREF
  struct DXGDEVICE *v49; // [rsp+A0h] [rbp-5C8h] BYREF
  char v50[8]; // [rsp+A8h] [rbp-5C0h] BYREF
  char v51; // [rsp+B0h] [rbp-5B8h]
  char v52[8]; // [rsp+B8h] [rbp-5B0h] BYREF
  __int64 v53; // [rsp+C0h] [rbp-5A8h]
  char v54; // [rsp+C8h] [rbp-5A0h]
  ULONG64 v55; // [rsp+D0h] [rbp-598h]
  struct VIDSCH_SUBMIT_DATA_BASE *v56[2]; // [rsp+D8h] [rbp-590h] BYREF
  ULONG64 v57; // [rsp+E8h] [rbp-580h] BYREF
  int v58; // [rsp+F0h] [rbp-578h]
  int v59; // [rsp+F4h] [rbp-574h]
  __int64 v60; // [rsp+F8h] [rbp-570h]
  struct DXGDEVICE *v61; // [rsp+100h] [rbp-568h]
  _DWORD v62[10]; // [rsp+108h] [rbp-560h] BYREF
  _BYTE v63[160]; // [rsp+130h] [rbp-538h] BYREF
  _BYTE v64[1120]; // [rsp+1D0h] [rbp-498h] BYREF

  v2 = a1;
  v48 = -1073741823;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  v42 = (struct _D3DKMT_PRESENTHISTORYTOKEN *)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v4, v3);
    v7 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    v10 = PsGetCurrentProcess(v9, v8);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v10,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v7;
  }
  memset(v64, 0, sizeof(v64));
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode(v12) == 1 )
  {
    if ( v2 >= MmUserProbeAddress )
    {
      v2 = MmUserProbeAddress;
    }
    v14 = v64;
    v15 = 8LL;
    do
    {
      *v14 = *(_OWORD *)v2;
      v14[1] = *(_OWORD *)(v2 + 16);
      v14[2] = *(_OWORD *)(v2 + 32);
      v14[3] = *(_OWORD *)(v2 + 48);
      v14[4] = *(_OWORD *)(v2 + 64);
      v14[5] = *(_OWORD *)(v2 + 80);
      v14[6] = *(_OWORD *)(v2 + 96);
      v14 += 8;
      *(v14 - 1) = *(_OWORD *)(v2 + 112);
      v2 += 128LL;
      --v15;
    }
    while ( v15 );
    *v14 = *(_OWORD *)v2;
    v14[1] = *(_OWORD *)(v2 + 16);
    v14[2] = *(_OWORD *)(v2 + 32);
    v14[3] = *(_OWORD *)(v2 + 48);
    v14[4] = *(_OWORD *)(v2 + 64);
    v14[5] = *(_OWORD *)(v2 + 80);
    v2 = (ULONG64)v64;
  }
  v55 = v2;
  v44 = 0LL;
  v43 = 2147;
  v46 = &v48;
  v47 = 1;
  v45 = v2 & -(__int64)(bTracingEnabled != 0);
  if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v2 & -(__int64)(bTracingEnabled != 0), &EventProfilerEnter, v13, 2147);
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v43, 2147);
  v42 = (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v2 + 16);
  if ( *(_DWORD *)(v2 + 16) != 9 )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v16 = L"Invalid PresentHistoryToken Mode, returning 0x%I64x";
LABEL_15:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v16, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_60;
  }
  if ( *(_DWORD *)(v2 + 1096) )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v16 = L"Reserved bits should not be set, returning 0x%I64x";
    goto LABEL_15;
  }
  v17 = *(unsigned int *)v2;
  v49 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
    (DXGDEVICEBYHANDLE *)&v41,
    *(_DWORD *)(v2 + 4),
    (struct _KTHREAD **)Current,
    &v49);
  if ( !v49 )
  {
    v7 = -1073741811;
    WdLogSingleEntry2(2LL, *(unsigned int *)(v2 + 4), -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      *(unsigned int *)(v2 + 4),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( !v41 || _InterlockedExchangeAdd64((volatile signed __int64 *)v41 + 8, 0xFFFFFFFFFFFFFFFFuLL) != 1 )
    {
      goto LABEL_60;
    }
    goto LABEL_59;
  }
  v18 = *(_QWORD *)(*((_QWORD *)v49 + 2) + 16LL);
  if ( (*(_DWORD *)(v18 + 2792) & 8) != 0 )
  {
    WdLogSingleEntry1(2LL, *(unsigned int *)(v2 + 4));
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Present is not supported on MCDM adapter device 0x%I64x",
      *(unsigned int *)(v2 + 4),
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v41 && _InterlockedExchangeAdd64((volatile signed __int64 *)v41 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v41 + 2), v41);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
    if ( v47 )
    {
      if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v45,
          v20,
          *(_DWORD *)v45,
          *(_DWORD *)(v45 + 56),
          *(_QWORD *)(v45 + 80),
          *(_QWORD *)(v45 + 88),
          *(_DWORD *)(v45 + 1096),
          *v46);
      }
    }
    else if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80) != 0 )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v45,
        v20,
        *(_DWORD *)v45,
        *(_QWORD *)(v45 + 8),
        *(_DWORD *)(v45 + 16),
        *(_DWORD *)(v45 + 84),
        *(_DWORD *)(v45 + 88),
        *v46,
        *(_DWORD *)(v45 + 20),
        *(_DWORD *)(v45 + 24));
    }
    if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v43);
    }
    return (unsigned int)-1073741811;
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v50, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v50);
  v22 = ((unsigned int)v17 >> 6) & 0xFFFFFF;
  v23 = (unsigned __int64 *)((char *)Current + 248);
  if ( *(int *)(v18 + 2820) < 2000 )
  {
    DXGPUSHLOCK::AcquireShared(v23);
    if ( (unsigned int)v22 < *((_DWORD *)Current + 74) )
    {
      v24 = 2 * v22;
      v25 = *((_QWORD *)Current + 35);
      if ( (((unsigned int)v17 >> 25) & 0x60) == (*(_BYTE *)(v25 + 8 * v24 + 8) & 0x60)
        && (*(_DWORD *)(v25 + 8 * v24 + 8) & 0x2000) == 0 )
      {
        v27 = *(_DWORD *)(v25 + 8 * v24 + 8) & 0x1F;
        if ( v27 )
        {
          if ( v27 != 8 )
          {
LABEL_50:
            WdLogSingleEntry1(2LL, 316LL);
            v28 = 0LL;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
            goto LABEL_53;
          }
          goto LABEL_51;
        }
      }
    }
  }
  else
  {
    DXGPUSHLOCK::AcquireShared(v23);
    if ( (unsigned int)v22 < *((_DWORD *)Current + 74) )
    {
      v24 = 2 * v22;
      v25 = *((_QWORD *)Current + 35);
      if ( (((unsigned int)v17 >> 25) & 0x60) == (*(_BYTE *)(v25 + 8 * v24 + 8) & 0x60)
        && (*(_DWORD *)(v25 + 8 * v24 + 8) & 0x2000) == 0 )
      {
        v26 = *(_DWORD *)(v25 + 8 * v24 + 8) & 0x1F;
        if ( v26 )
        {
          if ( v26 != 11 )
          {
            goto LABEL_50;
          }
LABEL_51:
          v28 = *(_QWORD *)(v25 + 8 * v24);
          goto LABEL_53;
        }
      }
    }
  }
  v28 = 0LL;
LABEL_53:
  _InterlockedAdd((volatile signed __int32 *)Current + 66, 0xFFFFFFFF);
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v28 )
  {
    v7 = -1073741811;
    WdLogSingleEntry2(2LL, v17, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hSyncObj (0x%I64x) specified, returning 0x%I64x",
      v17,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_55;
  }
  v31 = v49;
  _InterlockedIncrement64((volatile signed __int64 *)v49 + 8);
  DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v50);
  v53 = v18;
  v54 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v52);
  if ( *(_DWORD *)(v18 + 200) != 1 )
  {
    WdLogSingleEntry2(2LL, v18, -1073741823LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGADAPTER: 0x%I64x stopped, returning 0x%I64x",
      v18,
      -1073741823LL,
      0LL,
      0LL,
      0LL);
    if ( v54 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v52);
    }
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v31 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v49 + 2), v49);
    }
    if ( v51 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v50);
    }
    if ( v41 && _InterlockedExchangeAdd64((volatile signed __int64 *)v41 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v41 + 2), v41);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
    if ( v47 )
    {
      if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v45,
          v34,
          *(_DWORD *)v45,
          *(_DWORD *)(v45 + 56),
          *(_QWORD *)(v45 + 80),
          *(_QWORD *)(v45 + 88),
          *(_DWORD *)(v45 + 1096),
          *v46);
      }
    }
    else if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80) != 0 )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v45,
        v34,
        *(_DWORD *)v45,
        *(_QWORD *)(v45 + 8),
        *(_DWORD *)(v45 + 16),
        *(_DWORD *)(v45 + 84),
        *(_DWORD *)(v45 + 88),
        *v46,
        *(_DWORD *)(v45 + 20),
        *(_DWORD *)(v45 + 24));
    }
    if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v43);
    }
    return 3221225473LL;
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v63, (__int64)v49, 2, v32, 0);
  v35 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v63, 0LL);
  v48 = v35;
  if ( v35 < 0 )
  {
    WdLogSingleEntry1(2LL, v35);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire CoreDeviceAccess, returning 0x%I64x",
      v48,
      0LL,
      0LL,
      0LL,
      0LL);
    v7 = v48;
LABEL_94:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v63);
LABEL_95:
    if ( v54 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v52);
    }
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v31 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v49 + 2), v49);
    }
LABEL_55:
    if ( v51 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v50);
    }
    if ( !v41 || _InterlockedExchangeAdd64((volatile signed __int64 *)v41 + 8, 0xFFFFFFFFFFFFFFFFuLL) != 1 )
    {
      goto LABEL_60;
    }
LABEL_59:
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v41 + 2), v41);
LABEL_60:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
    if ( v47 )
    {
      if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v45,
          v30,
          *(_DWORD *)v45,
          *(_DWORD *)(v45 + 56),
          *(_QWORD *)(v45 + 80),
          *(_QWORD *)(v45 + 88),
          *(_DWORD *)(v45 + 1096),
          *v46);
      }
    }
    else if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80) != 0 )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v45,
        v30,
        *(_DWORD *)v45,
        *(_QWORD *)(v45 + 8),
        *(_DWORD *)(v45 + 16),
        *(_DWORD *)(v45 + 84),
        *(_DWORD *)(v45 + 88),
        *v46,
        *(_DWORD *)(v45 + 20),
        *(_DWORD *)(v45 + 24));
    }
    if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v43);
    }
    return (unsigned int)v7;
  }
  v7 = SubmitPresentHistoryTokenPreparation(
         (struct DXGADAPTERSTOPRESETLOCKSHARED *)v52,
         (struct COREDEVICEACCESS *)v63,
         (struct DXGADAPTER *)v18,
         v42,
         0LL,
         0);
  v48 = v7;
  if ( v7 < 0 )
  {
    goto LABEL_94;
  }
  v36 = v42;
  TOKEN_BINDING_GUARD::TOKEN_BINDING_GUARD(
    (TOKEN_BINDING_GUARD *)v62,
    v42,
    (struct DXGADAPTERSTOPRESETLOCKSHARED *)v52,
    (struct COREDEVICEACCESS *)v63);
  v56[0] = 0LL;
  v56[1] = *(struct VIDSCH_SUBMIT_DATA_BASE **)(v18 + 2928);
  CVidSchSubmitData::InitializeSubmitData((CVidSchSubmitData *)v56);
  v37 = v56[0];
  if ( v56[0] )
  {
    *(_DWORD *)v56[0] = *(_DWORD *)v56[0] & 0xFFFCFEDF | 0x10120;
    v40 = v55;
    *((_QWORD *)v37 + 59) = *(_QWORD *)(v55 + 8);
    v59 = 0;
    v57 = v40;
    v58 = v17;
    v60 = v18;
    v61 = v49;
    v7 = SubmitPresentHistoryToken(
           v36,
           (struct COREDEVICEACCESS *)v63,
           (struct DXGADAPTERSTOPRESETLOCKSHARED *)v52,
           0LL,
           1,
           0LL,
           0LL,
           v37,
           0LL,
           (struct _PRESENT_REDIRECTED_PARAMS *)&v57,
           0LL);
    v48 = v7;
    v62[0] = v7;
    CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v56);
    TOKEN_BINDING_GUARD::~TOKEN_BINDING_GUARD((TOKEN_BINDING_GUARD *)v62);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v63);
    goto LABEL_95;
  }
  WdLogSingleEntry1(6LL, 1215LL);
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate VidSchSubmitData",
    1215LL,
    0LL,
    0LL,
    0LL,
    0LL);
  CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v56);
  TOKEN_BINDING_GUARD::~TOKEN_BINDING_GUARD((TOKEN_BINDING_GUARD *)v62);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v63);
  if ( v54 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v52);
  }
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v31 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v49 + 2), v49);
  }
  if ( v51 )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v50);
  }
  if ( v41 && _InterlockedExchangeAdd64((volatile signed __int64 *)v41 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v41 + 2), v41);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
  if ( v47 )
  {
    if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqxxqq_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v45,
        v39,
        *(_DWORD *)v45,
        *(_DWORD *)(v45 + 56),
        *(_QWORD *)(v45 + 80),
        *(_QWORD *)(v45 + 88),
        *(_DWORD *)(v45 + 1096),
        *v46);
    }
  }
  else if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80) != 0 )
  {
    McTemplateK0qpqqqqpp_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      v45,
      v39,
      *(_DWORD *)v45,
      *(_QWORD *)(v45 + 8),
      *(_DWORD *)(v45 + 16),
      *(_DWORD *)(v45 + 84),
      *(_DWORD *)(v45 + 88),
      *v46,
      *(_DWORD *)(v45 + 20),
      *(_DWORD *)(v45 + 24));
  }
  if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v43);
  }
  return 3221225495LL;
}
