/*
 * XREFs of DxgkGetCachedHybridQueryValue
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROCESSMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetGpuPreferenceDListState@DXGPROCESS@@QEAA?AW4_D3DKMT_GPU_PREFERENCE_QUERY_STATE@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetCachedHybridQueryValue(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // r15
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r14
  ULONG64 v7; // rax
  int v8; // ebx
  int v9; // ebx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v15; // rax
  struct DXGADAPTER *v16; // rdi
  __int64 v17; // rdi
  __int64 v18; // rbx
  __int64 HighPart; // rdi
  __int64 LowPart; // rbx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rbx
  _BYTE v24[16]; // [rsp+50h] [rbp-78h] BYREF
  struct _LUID v25[2]; // [rsp+60h] [rbp-68h]
  int v26; // [rsp+70h] [rbp-58h]
  int v27; // [rsp+78h] [rbp-50h] BYREF
  __int64 v28; // [rsp+80h] [rbp-48h]
  char v29; // [rsp+88h] [rbp-40h]
  _BYTE v30[8]; // [rsp+90h] [rbp-38h] BYREF
  struct DXGADAPTER *v31; // [rsp+98h] [rbp-30h]
  char v32; // [rsp+A0h] [rbp-28h]
  int GpuPreferenceDListState; // [rsp+D8h] [rbp+10h]
  unsigned __int64 v34; // [rsp+E0h] [rbp+18h] BYREF

  v3 = (_DWORD *)a1;
  v27 = -1;
  v28 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v29 = 1;
    v27 = 2090;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2090);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v27, 2090);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( Current )
  {
    v7 = (ULONG64)v3;
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v7 = MmUserProbeAddress;
    }
    *(_OWORD *)&v25[0].LowPart = *(_OWORD *)v7;
    v26 = *(_DWORD *)(v7 + 16);
    v8 = v26;
    GpuPreferenceDListState = 0;
    DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v24, Current);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v24);
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 != 1 )
        {
          WdLogSingleEntry1(1LL, 3908LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"Invalid D3DKMT_HYBRID_LIST QueryType!",
            3908LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_11;
        }
        v10 = *((_DWORD *)Current + 134);
      }
      else
      {
        v10 = *((_DWORD *)Current + 135);
      }
      GpuPreferenceDListState = v10;
LABEL_11:
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v3 = (_DWORD *)MmUserProbeAddress;
      }
      *v3 = GpuPreferenceDListState;
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
      if ( v29 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v27);
        }
      }
      return 0LL;
    }
    Global = DXGGLOBAL::GetGlobal();
    v15 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *(struct _LUID *)&v25[0].HighPart, &v34);
    v16 = v15;
    if ( v15 )
    {
      v31 = v15;
      v32 = 0;
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v30);
      DXGADAPTER::ReleaseReference(v16);
      if ( *((_QWORD *)v16 + 366) )
      {
        if ( *((_DWORD *)v16 + 50) == 1 )
        {
          v23 = *((_QWORD *)v16 + 366);
          KeEnterCriticalRegion();
          ExAcquirePushLockSharedEx((PULONG_PTR)(v23 + 72), 0);
          _InterlockedIncrement((volatile signed __int32 *)(v23 + 88));
          GpuPreferenceDListState = DXGPROCESS::GetGpuPreferenceDListState(Current, *((_DWORD *)v16 + 60));
          _InterlockedDecrement((volatile signed __int32 *)(v23 + 88));
          ExReleasePushLockSharedEx((PULONG_PTR)(v23 + 72), 0);
          KeLeaveCriticalRegion();
        }
        if ( v32 )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v30);
        }
        goto LABEL_11;
      }
      HighPart = (unsigned int)v25[0].HighPart;
      LowPart = (int)v25[1].LowPart;
      WdLogSingleEntry2(2LL, (int)v25[1].LowPart, (unsigned int)v25[0].HighPart);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"D3DKMTGetCachedHybridQueryValue called with a display-only adapter with LUID (0x%I64x%08I64x).",
        LowPart,
        HighPart,
        0LL,
        0LL,
        0LL);
      if ( v32 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v30);
      }
    }
    else
    {
      v17 = (unsigned int)v25[0].HighPart;
      v18 = (int)v25[1].LowPart;
      WdLogSingleEntry2(2LL, (int)v25[1].LowPart, (unsigned int)v25[0].HighPart);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to reference adapter by LUID (0x%I64x%08I64x).",
        v18,
        v17,
        0LL,
        0LL,
        0LL);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
  }
  else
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
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
  if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v27);
  }
  return 3221225485LL;
}
