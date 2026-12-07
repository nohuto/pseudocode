/*
 * XREFs of DxgkCacheHybridQueryValue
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

__int64 __fastcall DxgkCacheHybridQueryValue(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // r15
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rbx
  ULONG64 v7; // rax
  int v8; // edi
  int v9; // edi
  ULONG v10; // eax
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
  __int64 v23; // r14
  __int64 v24; // rdi
  ULONG GpuPreferenceDListState; // eax
  __int64 v26; // rcx
  _BYTE v27[16]; // [rsp+50h] [rbp-78h] BYREF
  struct _LUID v28[2]; // [rsp+60h] [rbp-68h]
  int v29; // [rsp+78h] [rbp-50h] BYREF
  __int64 v30; // [rsp+80h] [rbp-48h]
  char v31; // [rsp+88h] [rbp-40h]
  _BYTE v32[8]; // [rsp+90h] [rbp-38h] BYREF
  struct DXGADAPTER *v33; // [rsp+98h] [rbp-30h]
  char v34; // [rsp+A0h] [rbp-28h]
  unsigned __int64 v35; // [rsp+D8h] [rbp+10h] BYREF

  v3 = (_DWORD *)a1;
  v29 = -1;
  v30 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v31 = 1;
    v29 = 2091;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2091);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v29, 2091);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( Current )
  {
    v7 = (ULONG64)v3;
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v7 = MmUserProbeAddress;
    }
    *(_OWORD *)&v28[0].LowPart = *(_OWORD *)v7;
    v8 = *(_DWORD *)(v7 + 16);
    DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v27, Current);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v27);
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 != 1 )
        {
          WdLogSingleEntry1(1LL, 4058LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"Invalid D3DKMT_HYBRID_LIST QueryType!",
            4058LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_11;
        }
        v10 = *((_DWORD *)Current + 134);
        if ( !v10 )
        {
          *((_DWORD *)Current + 134) = v28[0].LowPart;
LABEL_11:
          if ( (unsigned __int64)v3 >= MmUserProbeAddress )
          {
            v3 = (_DWORD *)MmUserProbeAddress;
          }
          *v3 = v28[0].LowPart;
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v27);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
          if ( v31 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v29);
            }
          }
          return 0LL;
        }
      }
      else
      {
        v10 = *((_DWORD *)Current + 135);
        if ( !v10 )
        {
          *((_DWORD *)Current + 135) = v28[0].LowPart;
          goto LABEL_11;
        }
      }
      v28[0].LowPart = v10;
      goto LABEL_11;
    }
    Global = DXGGLOBAL::GetGlobal();
    v15 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *(struct _LUID *)&v28[0].HighPart, &v35);
    v16 = v15;
    if ( v15 )
    {
      v33 = v15;
      v34 = 0;
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
      DXGADAPTER::ReleaseReference(v16);
      if ( *((_QWORD *)v16 + 366) )
      {
        if ( *((_DWORD *)v16 + 50) == 1 )
        {
          v23 = *((_QWORD *)v16 + 366);
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx((PULONG_PTR)(v23 + 72), 0);
          *(_QWORD *)(v23 + 80) = KeGetCurrentThread();
          v24 = *((unsigned int *)v16 + 60);
          GpuPreferenceDListState = DXGPROCESS::GetGpuPreferenceDListState(Current, v24);
          if ( GpuPreferenceDListState )
          {
            v28[0].LowPart = GpuPreferenceDListState;
          }
          else
          {
            v26 = *(_QWORD *)(*((_QWORD *)Current + 6) + 8 * v24);
            if ( v26 )
            {
              *(_DWORD *)(v26 + 104) = v28[0].LowPart;
            }
            else
            {
              WdLogSingleEntry1(3LL, (unsigned int)v24);
            }
          }
          *(_QWORD *)(v23 + 80) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)(v23 + 72), 0);
          KeLeaveCriticalRegion();
        }
        if ( v34 )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
        }
        goto LABEL_11;
      }
      HighPart = (unsigned int)v28[0].HighPart;
      LowPart = (int)v28[1].LowPart;
      WdLogSingleEntry2(2LL, (int)v28[1].LowPart, (unsigned int)v28[0].HighPart);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"D3DKMTCacheHybridQueryValue called with a display-only adapter with LUID (0x%I64x%08I64x).",
        LowPart,
        HighPart,
        0LL,
        0LL,
        0LL);
      if ( v34 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
      }
    }
    else
    {
      v17 = (unsigned int)v28[0].HighPart;
      v18 = (int)v28[1].LowPart;
      WdLogSingleEntry2(2LL, (int)v28[1].LowPart, (unsigned int)v28[0].HighPart);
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
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v27);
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
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v29);
  }
  return 3221225485LL;
}
