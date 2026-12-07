/*
 * XREFs of ?BeginCPUAccess@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@KKIPEAU_VIDMM_REGION@@PEAPEAX@Z
 * Callers:
 *     VidMmBeginCPUAccess
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?LockParavirtualizedAllocationOnHost@@YAJPEAUVIDMM_ALLOC@@PEAPEAX@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SetupAllocationForCPUAccess@VIDMM_GLOBAL@@IEAAJPEAUVIDMM_ALLOC@@IEE@Z
 *     ?VidMmRecordLock@@YAXPEAU_VIDMM_GLOBAL_STATISTICS@@KKH@Z
 *     ?WaitOnAllocForceSync@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage
 *     McTemplateK0ppqq_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_GLOBAL::BeginCPUAccess(
        VIDMM_GLOBAL *this,
        __int64 **a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        struct _VIDMM_REGION *PushLock,
        void **a7)
{
  __int64 *v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r12
  __int64 v12; // rsi
  __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  unsigned int v22; // r12d
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  _QWORD *v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // r8
  char v29; // bl
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r8
  int v39; // eax
  void *v40; // rax
  __int64 *v41; // rax
  void **v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // r8
  bool v45; // zf
  __int64 *v46; // rax
  __int64 v47; // r9
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 *v51; // [rsp+98h] [rbp+10h]
  int v52; // [rsp+A0h] [rbp+18h]

  v7 = *a2;
  v8 = 0LL;
  v9 = a4;
  v52 = 0;
  LODWORD(v12) = 0;
  v51 = *a2;
  v13 = **a2;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v13 + 520), 0);
  if ( *((_WORD *)a2[12] + 2) )
  {
    if ( DxgkVidMmAllowFailOnOfferReclaimErrors() )
    {
      WdLogSingleEntry2(1LL, (__int64)a2, 2LL);
      DxgkLogInternalTriageEvent(
        v17,
        0x40000LL,
        v18,
        (__int64)L"BeginCPUAccess() trying to lock an offered allocation instance. VidMmMultiAlloc: 0x%I64X",
        (__int64)a2,
        2LL,
        0LL,
        0LL);
LABEL_4:
      LODWORD(v12) = -1073741811;
      goto LABEL_69;
    }
    WdLogSingleEntry2(2LL, (__int64)a2, 2LL);
  }
  if ( *(_BYTE *)(v13 + 80) )
  {
    WdLogSingleEntry1(1LL, 8282LL);
    DxgkLogInternalTriageEvent(v19, 0x40000LL, v20, (__int64)L"Lock and Lock2 calls are mixed", 8282LL, 0LL, 0LL, 0LL);
    goto LABEL_69;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    v21 = WdLogNewEntry5_WdTrace(v15);
    *(_QWORD *)(v21 + 24) = a2;
    *(_QWORD *)(v21 + 32) = v9;
  }
  v22 = v9 & 0xFFFFFFA7;
  *a7 = 0LL;
  if ( (v22 & 0xFFFFFC58) != 0 )
  {
    WdLogSingleEntry1(1LL, v22);
    DxgkLogInternalTriageEvent(
      v23,
      0x40000LL,
      v24,
      (__int64)L"BeginCPUAcess() invalid flags specified: 0x%08X",
      v22,
      0LL,
      0LL,
      0LL);
    goto LABEL_4;
  }
  v25 = **(unsigned int **)(v13 + 552);
  if ( (v25 & 1) == 0 )
  {
    WdLogSingleEntry1(2LL, 8322LL);
    goto LABEL_4;
  }
  if ( (v25 & 8) == 0 )
  {
    v26 = (_QWORD *)v7[1];
    if ( *v26 != PsGetCurrentProcess(v25, v14, v16) && (*(_DWORD *)(v13 + 72) & 0x1000) == 0 )
    {
      WdLogSingleEntry1(1LL, 8337LL);
      DxgkLogInternalTriageEvent(
        v27,
        0x40000LL,
        v28,
        (__int64)L"Trying to lock a non-protected allocation in the wrong process context.",
        8337LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_4;
    }
  }
  v29 = 0;
  if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
  {
    v30 = **a2;
    v29 = *(_BYTE *)(v30 + 68) >> 7;
  }
  v32 = **(unsigned int **)(v13 + 552);
  if ( (v32 & 0x20000000) != 0 && !v29 && (v32 & 0x40000000) == 0 && v51 != *(__int64 **)(v13 + 88) )
  {
    v30 = *(unsigned int *)(*((_QWORD *)this + 3) + 436LL);
    if ( (v30 & 0x10) == 0 && (v30 & 8) == 0 )
    {
      WdLogSingleEntry1(1LL, 8361LL);
      DxgkLogInternalTriageEvent(
        v33,
        0x40000LL,
        v34,
        (__int64)L"Only the owner of a shared allocation can lock it.",
        8361LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_4;
    }
  }
  if ( (v22 & 0x82) != 0 )
  {
    if ( (*(_DWORD *)(v13 + 68) & 0x40) == 0 && (*(_DWORD *)(v13 + 72) & 0x100000) == 0 )
    {
      WdLogSingleEntry1(1LL, 8387LL);
      DxgkLogInternalTriageEvent(
        v35,
        0x40000LL,
        v36,
        (__int64)L"NoSync can only be specified on allocation supported in an aperture segment.",
        8387LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_4;
    }
    if ( !*((_BYTE *)this + 7089) && (v32 & 4) != 0 )
    {
      WdLogSingleEntry1(1LL, 8398LL);
      DxgkLogInternalTriageEvent(
        v37,
        0x40000LL,
        v38,
        (__int64)L"NoSync can not be specified on allocations using software cache coherency",
        8398LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_4;
    }
  }
  if ( (v22 & 0x81) != 0 )
  {
    if ( (v22 & 0x100) != 0 )
    {
      LODWORD(v12) = -1071775484;
      WdLogSingleEntry2(4LL, (__int64)a2, -1071775484LL);
      goto LABEL_69;
    }
    VIDMM_GLOBAL::WaitOnAllocForceSync((VIDMM_GLOBAL *)v30, (struct VIDMM_ALLOC *)a2);
    v52 = 4;
LABEL_38:
    if ( v51[3] )
    {
      DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v13 + 296));
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v51[1] + 24) + 152LL))(*(_QWORD *)(v51[1] + 24), v51[3]);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v13 + 296));
    }
    _InterlockedAdd((volatile signed __int32 *)(v13 + 360), 1u);
    v39 = *(_DWORD *)(v13 + 72);
    if ( (v39 & 0x4000) != 0 )
    {
      v40 = *(void **)(v13 + 584);
LABEL_56:
      v42 = a7;
      *a7 = v40;
      goto LABEL_57;
    }
    if ( (v39 & 0x2000) != 0 )
    {
      DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v13 + 296));
      v12 = (int)LockParavirtualizedAllocationOnHost(a2, a7);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v13 + 296));
      if ( (int)v12 >= 0 )
      {
LABEL_57:
        v45 = bTracingEnabled == 0;
        *(_BYTE *)(v13 + 82) = 1;
        if ( !v45 )
        {
          v46 = a2[1];
          v47 = 0LL;
          if ( v46 )
          {
            v47 = v46[3];
          }
          if ( (byte_1C0076A41 & 1) != 0 )
          {
            McTemplateK0ppqq_EtwWriteTransfer((__int64)v42, v32, v31, v47, a2, v22, v52);
          }
        }
        ++*((_DWORD *)this + 1904);
        if ( (v22 & 1) != 0 )
        {
          ++*((_DWORD *)this + 1905);
        }
        if ( (v22 & 2) != 0 )
        {
          ++*((_DWORD *)this + 1907);
        }
        if ( (v22 & 0x80u) != 0 )
        {
          ++*((_DWORD *)this + 1908);
        }
        LODWORD(v12) = 0;
        goto LABEL_69;
      }
      WdLogSingleEntry1(1LL, v12);
      DxgkLogInternalTriageEvent(v43, 0x40000LL, v44, (__int64)L"Failed to map HPA to GPA: 0x%I64x", v12, 0LL, 0LL, 0LL);
LABEL_88:
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 360));
      goto LABEL_69;
    }
    if ( (**(_DWORD **)(v13 + 552) & 0x40000000) != 0 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v30);
      }
    }
    else
    {
      if ( (*(_DWORD *)(v13 + 68) & 0x80u) == 0 )
      {
        DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v13 + 296));
        if ( (*(_DWORD *)(v13 + 68) & 0x200000) != 0 )
        {
          WdLogSingleEntry1(3LL, v13);
        }
        else if ( (*((_DWORD *)this + 1764) & 0x20) != 0 || *((_BYTE *)this + 7088) )
        {
          LODWORD(v12) = -1073741823;
        }
        else
        {
          v50 = *(_QWORD *)(v13 + 120);
          if ( v50 && (*(_DWORD *)(v50 + 80) & 0x1001) == 0 )
          {
            if ( g_IsInternalReleaseOrDbg )
            {
              WdLogNewEntry5_WdTrace(v49);
            }
            LODWORD(v12) = VIDMM_GLOBAL::SetupAllocationForCPUAccess(this, a2);
            if ( (int)v12 < 0 )
            {
              WdLogSingleEntry1(3LL, (__int64)a2);
            }
          }
        }
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v13 + 296));
        if ( (int)v12 < 0 )
        {
          WdLogSingleEntry1(3LL, (__int64)a2);
          goto LABEL_88;
        }
      }
      else if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v30);
      }
      if ( (**(_DWORD **)(v13 + 552) & 8) != 0 )
      {
        v40 = *(void **)(v13 + 408);
        goto LABEL_56;
      }
    }
    v40 = (void *)v51[2];
    goto LABEL_56;
  }
  if ( (v22 & 2) != 0 )
  {
    goto LABEL_38;
  }
  if ( bTracingEnabled )
  {
    v41 = a2[1];
    if ( v41 )
    {
      v8 = v41[3];
    }
    if ( (byte_1C0076A41 & 1) != 0 )
    {
      McTemplateK0ppqq_EtwWriteTransfer(v30, v32, v31, v8, a2, v22, 2);
    }
  }
  VidMmRecordLock((VIDMM_GLOBAL *)((char *)this + 7184), v22, 2, 0);
  LODWORD(v12) = -1071775486;
LABEL_69:
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 520), 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v12;
}
