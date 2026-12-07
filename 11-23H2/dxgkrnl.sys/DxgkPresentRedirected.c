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
  __int64 v12; // r8
  _OWORD *v13; // rax
  __int64 v14; // rcx
  const wchar_t *v15; // r9
  __int64 v16; // r12
  __int64 v17; // r13
  __int64 v18; // rcx
  __int64 v19; // r8
  struct DXGGLOBAL *Global; // rax
  __int64 v21; // r15
  unsigned __int64 *v22; // rcx
  __int64 v23; // r15
  __int64 v24; // r8
  int v25; // edx
  int v26; // edx
  __int64 v27; // r15
  __int64 v28; // rcx
  __int64 v29; // r8
  struct DXGDEVICE *v30; // rbx
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 v33; // r8
  int v34; // eax
  struct _D3DKMT_PRESENTHISTORYTOKEN *v35; // r15
  struct VIDSCH_SUBMIT_DATA_BASE *v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  ULONG64 v39; // rcx
  struct DXGDEVICE *v40; // [rsp+60h] [rbp-608h] BYREF
  struct _D3DKMT_PRESENTHISTORYTOKEN *v41; // [rsp+68h] [rbp-600h]
  int v42; // [rsp+70h] [rbp-5F8h] BYREF
  __int64 v43; // [rsp+78h] [rbp-5F0h]
  ULONG64 v44; // [rsp+80h] [rbp-5E8h]
  int *v45; // [rsp+88h] [rbp-5E0h]
  char v46; // [rsp+90h] [rbp-5D8h]
  int v47; // [rsp+98h] [rbp-5D0h] BYREF
  struct DXGDEVICE *v48; // [rsp+A0h] [rbp-5C8h] BYREF
  char v49[8]; // [rsp+A8h] [rbp-5C0h] BYREF
  char v50; // [rsp+B0h] [rbp-5B8h]
  char v51[8]; // [rsp+B8h] [rbp-5B0h] BYREF
  __int64 v52; // [rsp+C0h] [rbp-5A8h]
  char v53; // [rsp+C8h] [rbp-5A0h]
  ULONG64 v54; // [rsp+D0h] [rbp-598h]
  struct VIDSCH_SUBMIT_DATA_BASE *v55[2]; // [rsp+D8h] [rbp-590h] BYREF
  ULONG64 v56; // [rsp+E8h] [rbp-580h] BYREF
  int v57; // [rsp+F0h] [rbp-578h]
  int v58; // [rsp+F4h] [rbp-574h]
  __int64 v59; // [rsp+F8h] [rbp-570h]
  struct DXGDEVICE *v60; // [rsp+100h] [rbp-568h]
  _DWORD v61[10]; // [rsp+108h] [rbp-560h] BYREF
  _BYTE v62[160]; // [rsp+130h] [rbp-538h] BYREF
  _BYTE v63[1120]; // [rsp+1D0h] [rbp-498h] BYREF

  v2 = a1;
  v47 = -1073741823;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  v41 = (struct _D3DKMT_PRESENTHISTORYTOKEN *)Current;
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
  memset(v63, 0, sizeof(v63));
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1 )
  {
    if ( v2 >= MmUserProbeAddress )
    {
      v2 = MmUserProbeAddress;
    }
    v13 = v63;
    v14 = 8LL;
    do
    {
      *v13 = *(_OWORD *)v2;
      v13[1] = *(_OWORD *)(v2 + 16);
      v13[2] = *(_OWORD *)(v2 + 32);
      v13[3] = *(_OWORD *)(v2 + 48);
      v13[4] = *(_OWORD *)(v2 + 64);
      v13[5] = *(_OWORD *)(v2 + 80);
      v13[6] = *(_OWORD *)(v2 + 96);
      v13 += 8;
      *(v13 - 1) = *(_OWORD *)(v2 + 112);
      v2 += 128LL;
      --v14;
    }
    while ( v14 );
    *v13 = *(_OWORD *)v2;
    v13[1] = *(_OWORD *)(v2 + 16);
    v13[2] = *(_OWORD *)(v2 + 32);
    v13[3] = *(_OWORD *)(v2 + 48);
    v13[4] = *(_OWORD *)(v2 + 64);
    v13[5] = *(_OWORD *)(v2 + 80);
    v2 = (ULONG64)v63;
  }
  v54 = v2;
  v43 = 0LL;
  v42 = 2147;
  v45 = &v47;
  v46 = 1;
  v44 = v2 & -(__int64)(bTracingEnabled != 0);
  if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v2 & -(__int64)(bTracingEnabled != 0), &EventProfilerEnter, v12, 2147);
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v42, 2147);
  v41 = (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v2 + 16);
  if ( *(_DWORD *)(v2 + 16) != 9 )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v15 = L"Invalid PresentHistoryToken Mode, returning 0x%I64x";
LABEL_15:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v15, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_60;
  }
  if ( *(_DWORD *)(v2 + 1096) )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v15 = L"Reserved bits should not be set, returning 0x%I64x";
    goto LABEL_15;
  }
  v16 = *(unsigned int *)v2;
  v48 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
    (DXGDEVICEBYHANDLE *)&v40,
    *(_DWORD *)(v2 + 4),
    (struct _KTHREAD **)Current,
    &v48);
  if ( !v48 )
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
    if ( !v40 || _InterlockedExchangeAdd64((volatile signed __int64 *)v40 + 8, 0xFFFFFFFFFFFFFFFFuLL) != 1 )
    {
      goto LABEL_60;
    }
    goto LABEL_59;
  }
  v17 = *(_QWORD *)(*((_QWORD *)v48 + 2) + 16LL);
  if ( (*(_DWORD *)(v17 + 2792) & 8) != 0 )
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
    if ( v40 && _InterlockedExchangeAdd64((volatile signed __int64 *)v40 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v40 + 2), v40);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
    if ( v46 )
    {
      if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v44,
          v19,
          *(_DWORD *)v44,
          *(_DWORD *)(v44 + 56),
          *(_QWORD *)(v44 + 80),
          *(_QWORD *)(v44 + 88),
          *(_DWORD *)(v44 + 1096),
          *v45);
      }
    }
    else if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80) != 0 )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v44,
        v19,
        *(_DWORD *)v44,
        *(_QWORD *)(v44 + 8),
        *(_DWORD *)(v44 + 16),
        *(_DWORD *)(v44 + 84),
        *(_DWORD *)(v44 + 88),
        *v45,
        *(_DWORD *)(v44 + 20),
        *(_DWORD *)(v44 + 24));
    }
    if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v42);
    }
    return (unsigned int)-1073741811;
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v49, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v49);
  v21 = ((unsigned int)v16 >> 6) & 0xFFFFFF;
  v22 = (unsigned __int64 *)((char *)Current + 248);
  if ( *(int *)(v17 + 2820) < 2000 )
  {
    DXGPUSHLOCK::AcquireShared(v22);
    if ( (unsigned int)v21 < *((_DWORD *)Current + 74) )
    {
      v23 = 2 * v21;
      v24 = *((_QWORD *)Current + 35);
      if ( (((unsigned int)v16 >> 25) & 0x60) == (*(_BYTE *)(v24 + 8 * v23 + 8) & 0x60)
        && (*(_DWORD *)(v24 + 8 * v23 + 8) & 0x2000) == 0 )
      {
        v26 = *(_DWORD *)(v24 + 8 * v23 + 8) & 0x1F;
        if ( v26 )
        {
          if ( v26 != 8 )
          {
LABEL_50:
            WdLogSingleEntry1(2LL, 316LL);
            v27 = 0LL;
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
    DXGPUSHLOCK::AcquireShared(v22);
    if ( (unsigned int)v21 < *((_DWORD *)Current + 74) )
    {
      v23 = 2 * v21;
      v24 = *((_QWORD *)Current + 35);
      if ( (((unsigned int)v16 >> 25) & 0x60) == (*(_BYTE *)(v24 + 8 * v23 + 8) & 0x60)
        && (*(_DWORD *)(v24 + 8 * v23 + 8) & 0x2000) == 0 )
      {
        v25 = *(_DWORD *)(v24 + 8 * v23 + 8) & 0x1F;
        if ( v25 )
        {
          if ( v25 != 11 )
          {
            goto LABEL_50;
          }
LABEL_51:
          v27 = *(_QWORD *)(v24 + 8 * v23);
          goto LABEL_53;
        }
      }
    }
  }
  v27 = 0LL;
LABEL_53:
  _InterlockedAdd((volatile signed __int32 *)Current + 66, 0xFFFFFFFF);
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v27 )
  {
    v7 = -1073741811;
    WdLogSingleEntry2(2LL, v16, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hSyncObj (0x%I64x) specified, returning 0x%I64x",
      v16,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_55;
  }
  v30 = v48;
  _InterlockedIncrement64((volatile signed __int64 *)v48 + 8);
  DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v49);
  v52 = v17;
  v53 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v51);
  if ( *(_DWORD *)(v17 + 200) != 1 )
  {
    WdLogSingleEntry2(2LL, v17, -1073741823LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGADAPTER: 0x%I64x stopped, returning 0x%I64x",
      v17,
      -1073741823LL,
      0LL,
      0LL,
      0LL);
    if ( v53 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v51);
    }
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v30 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v48 + 2), v48);
    }
    if ( v50 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v49);
    }
    if ( v40 && _InterlockedExchangeAdd64((volatile signed __int64 *)v40 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v40 + 2), v40);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
    if ( v46 )
    {
      if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v44,
          v33,
          *(_DWORD *)v44,
          *(_DWORD *)(v44 + 56),
          *(_QWORD *)(v44 + 80),
          *(_QWORD *)(v44 + 88),
          *(_DWORD *)(v44 + 1096),
          *v45);
      }
    }
    else if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80) != 0 )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v44,
        v33,
        *(_DWORD *)v44,
        *(_QWORD *)(v44 + 8),
        *(_DWORD *)(v44 + 16),
        *(_DWORD *)(v44 + 84),
        *(_DWORD *)(v44 + 88),
        *v45,
        *(_DWORD *)(v44 + 20),
        *(_DWORD *)(v44 + 24));
    }
    if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v42);
    }
    return 3221225473LL;
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v62, (__int64)v48, 2, v31, 0);
  v34 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v62, 0LL);
  v47 = v34;
  if ( v34 < 0 )
  {
    WdLogSingleEntry1(2LL, v34);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire CoreDeviceAccess, returning 0x%I64x",
      v47,
      0LL,
      0LL,
      0LL,
      0LL);
    v7 = v47;
LABEL_94:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v62);
LABEL_95:
    if ( v53 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v51);
    }
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v30 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v48 + 2), v48);
    }
LABEL_55:
    if ( v50 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v49);
    }
    if ( !v40 || _InterlockedExchangeAdd64((volatile signed __int64 *)v40 + 8, 0xFFFFFFFFFFFFFFFFuLL) != 1 )
    {
      goto LABEL_60;
    }
LABEL_59:
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v40 + 2), v40);
LABEL_60:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
    if ( v46 )
    {
      if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v44,
          v29,
          *(_DWORD *)v44,
          *(_DWORD *)(v44 + 56),
          *(_QWORD *)(v44 + 80),
          *(_QWORD *)(v44 + 88),
          *(_DWORD *)(v44 + 1096),
          *v45);
      }
    }
    else if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80) != 0 )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v44,
        v29,
        *(_DWORD *)v44,
        *(_QWORD *)(v44 + 8),
        *(_DWORD *)(v44 + 16),
        *(_DWORD *)(v44 + 84),
        *(_DWORD *)(v44 + 88),
        *v45,
        *(_DWORD *)(v44 + 20),
        *(_DWORD *)(v44 + 24));
    }
    if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v42);
    }
    return (unsigned int)v7;
  }
  v7 = SubmitPresentHistoryTokenPreparation(
         (struct DXGADAPTERSTOPRESETLOCKSHARED *)v51,
         (struct COREDEVICEACCESS *)v62,
         (struct DXGADAPTER *)v17,
         v41,
         0LL,
         0);
  v47 = v7;
  if ( v7 < 0 )
  {
    goto LABEL_94;
  }
  v35 = v41;
  TOKEN_BINDING_GUARD::TOKEN_BINDING_GUARD(
    (TOKEN_BINDING_GUARD *)v61,
    v41,
    (struct DXGADAPTERSTOPRESETLOCKSHARED *)v51,
    (struct COREDEVICEACCESS *)v62);
  v55[0] = 0LL;
  v55[1] = *(struct VIDSCH_SUBMIT_DATA_BASE **)(v17 + 2928);
  CVidSchSubmitData::InitializeSubmitData((CVidSchSubmitData *)v55);
  v36 = v55[0];
  if ( v55[0] )
  {
    *(_DWORD *)v55[0] = *(_DWORD *)v55[0] & 0xFFFCFEDF | 0x10120;
    v39 = v54;
    *((_QWORD *)v36 + 59) = *(_QWORD *)(v54 + 8);
    v58 = 0;
    v56 = v39;
    v57 = v16;
    v59 = v17;
    v60 = v48;
    v7 = SubmitPresentHistoryToken(
           v35,
           (struct COREDEVICEACCESS *)v62,
           (struct DXGADAPTERSTOPRESETLOCKSHARED *)v51,
           0LL,
           1,
           0LL,
           0LL,
           v36,
           0LL,
           (struct _PRESENT_REDIRECTED_PARAMS *)&v56,
           0LL);
    v47 = v7;
    v61[0] = v7;
    CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v55);
    TOKEN_BINDING_GUARD::~TOKEN_BINDING_GUARD((TOKEN_BINDING_GUARD *)v61);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v62);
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
  CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v55);
  TOKEN_BINDING_GUARD::~TOKEN_BINDING_GUARD((TOKEN_BINDING_GUARD *)v61);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v62);
  if ( v53 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v51);
  }
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v30 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v48 + 2), v48);
  }
  if ( v50 )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v49);
  }
  if ( v40 && _InterlockedExchangeAdd64((volatile signed __int64 *)v40 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v40 + 2), v40);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
  if ( v46 )
  {
    if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqxxqq_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v44,
        v38,
        *(_DWORD *)v44,
        *(_DWORD *)(v44 + 56),
        *(_QWORD *)(v44 + 80),
        *(_QWORD *)(v44 + 88),
        *(_DWORD *)(v44 + 1096),
        *v45);
    }
  }
  else if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80) != 0 )
  {
    McTemplateK0qpqqqqpp_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      v44,
      v38,
      *(_DWORD *)v44,
      *(_QWORD *)(v44 + 8),
      *(_DWORD *)(v44 + 16),
      *(_DWORD *)(v44 + 84),
      *(_DWORD *)(v44 + 88),
      *v45,
      *(_DWORD *)(v44 + 20),
      *(_DWORD *)(v44 + 24));
  }
  if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v42);
  }
  return 3221225495LL;
}
