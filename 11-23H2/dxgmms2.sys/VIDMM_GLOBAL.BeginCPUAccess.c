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
  _QWORD *v24; // rbx
  char v25; // bl
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  int v29; // eax
  void *v30; // rax
  __int64 *v31; // rax
  void **v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r8
  bool v35; // zf
  __int64 *v36; // rax
  __int64 v37; // r9
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 *v41; // [rsp+98h] [rbp+10h]
  int v42; // [rsp+A0h] [rbp+18h]

  v7 = *a2;
  v8 = 0LL;
  v9 = a4;
  v42 = 0;
  LODWORD(v12) = 0;
  v41 = *a2;
  v13 = **a2;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v13 + 520), 0);
  if ( *((_WORD *)a2[12] + 2) )
  {
    if ( DxgkVidMmAllowFailOnOfferReclaimErrors() )
    {
      WdLogSingleEntry2(1LL, (__int64)a2, 2LL);
LABEL_4:
      DxgkLogInternalTriageEvent(v17, 0x40000LL, v18);
LABEL_5:
      LODWORD(v12) = -1073741811;
      goto LABEL_70;
    }
    WdLogSingleEntry2(2LL, (__int64)a2, 2LL);
  }
  if ( *(_BYTE *)(v13 + 80) )
  {
    WdLogSingleEntry1(1LL, 8282LL);
    DxgkLogInternalTriageEvent(v19, 0x40000LL, v20);
    goto LABEL_70;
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
    goto LABEL_4;
  }
  v23 = **(unsigned int **)(v13 + 552);
  if ( (v23 & 1) == 0 )
  {
    WdLogSingleEntry1(2LL, 8322LL);
    goto LABEL_5;
  }
  if ( (v23 & 8) == 0 )
  {
    v24 = (_QWORD *)v7[1];
    if ( *v24 != PsGetCurrentProcess(v23, v14, v16) && (*(_DWORD *)(v13 + 72) & 0x1000) == 0 )
    {
      WdLogSingleEntry1(1LL, 8337LL);
      goto LABEL_4;
    }
  }
  v25 = 0;
  if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
  {
    v26 = **a2;
    v25 = *(_BYTE *)(v26 + 68) >> 7;
  }
  v28 = **(unsigned int **)(v13 + 552);
  if ( (v28 & 0x20000000) != 0 && !v25 && (v28 & 0x40000000) == 0 && v41 != *(__int64 **)(v13 + 88) )
  {
    v26 = *(unsigned int *)(*((_QWORD *)this + 3) + 436LL);
    if ( (v26 & 0x10) == 0 && (v26 & 8) == 0 )
    {
      WdLogSingleEntry1(1LL, 8361LL);
      goto LABEL_4;
    }
  }
  if ( (v22 & 0x82) != 0 )
  {
    if ( (*(_DWORD *)(v13 + 68) & 0x40) == 0 && (*(_DWORD *)(v13 + 72) & 0x100000) == 0 )
    {
      WdLogSingleEntry1(1LL, 8387LL);
      goto LABEL_4;
    }
    if ( !*((_BYTE *)this + 7089) && (v28 & 4) != 0 )
    {
      WdLogSingleEntry1(1LL, 8398LL);
      goto LABEL_4;
    }
  }
  if ( (v22 & 0x81) != 0 )
  {
    if ( (v22 & 0x100) != 0 )
    {
      LODWORD(v12) = -1071775484;
      WdLogSingleEntry2(4LL, (__int64)a2, -1071775484LL);
      goto LABEL_70;
    }
    VIDMM_GLOBAL::WaitOnAllocForceSync((VIDMM_GLOBAL *)v26, (struct VIDMM_ALLOC *)a2);
    v42 = 4;
LABEL_39:
    if ( v41[3] )
    {
      DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v13 + 296));
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v41[1] + 24) + 152LL))(*(_QWORD *)(v41[1] + 24), v41[3]);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v13 + 296));
    }
    _InterlockedAdd((volatile signed __int32 *)(v13 + 360), 1u);
    v29 = *(_DWORD *)(v13 + 72);
    if ( (v29 & 0x4000) != 0 )
    {
      v30 = *(void **)(v13 + 584);
LABEL_57:
      v32 = a7;
      *a7 = v30;
      goto LABEL_58;
    }
    if ( (v29 & 0x2000) != 0 )
    {
      DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v13 + 296));
      v12 = (int)LockParavirtualizedAllocationOnHost(a2, a7);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v13 + 296));
      if ( (int)v12 >= 0 )
      {
LABEL_58:
        v35 = bTracingEnabled == 0;
        *(_BYTE *)(v13 + 82) = 1;
        if ( !v35 )
        {
          v36 = a2[1];
          v37 = 0LL;
          if ( v36 )
          {
            v37 = v36[3];
          }
          if ( (byte_1C0076A41 & 1) != 0 )
          {
            McTemplateK0ppqq_EtwWriteTransfer((__int64)v32, v28, v27, v37, a2, v22, v42);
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
        goto LABEL_70;
      }
      WdLogSingleEntry1(1LL, v12);
      DxgkLogInternalTriageEvent(v33, 0x40000LL, v34);
LABEL_89:
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 360));
      goto LABEL_70;
    }
    if ( (**(_DWORD **)(v13 + 552) & 0x40000000) != 0 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v26);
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
          v40 = *(_QWORD *)(v13 + 120);
          if ( v40 && (*(_DWORD *)(v40 + 80) & 0x1001) == 0 )
          {
            if ( g_IsInternalReleaseOrDbg )
            {
              WdLogNewEntry5_WdTrace(v39);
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
          goto LABEL_89;
        }
      }
      else if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v26);
      }
      if ( (**(_DWORD **)(v13 + 552) & 8) != 0 )
      {
        v30 = *(void **)(v13 + 408);
        goto LABEL_57;
      }
    }
    v30 = (void *)v41[2];
    goto LABEL_57;
  }
  if ( (v22 & 2) != 0 )
  {
    goto LABEL_39;
  }
  if ( bTracingEnabled )
  {
    v31 = a2[1];
    if ( v31 )
    {
      v8 = v31[3];
    }
    if ( (byte_1C0076A41 & 1) != 0 )
    {
      McTemplateK0ppqq_EtwWriteTransfer(v26, v28, v27, v8, a2, v22, 2);
    }
  }
  VidMmRecordLock((VIDMM_GLOBAL *)((char *)this + 7184), v22, 2, 0);
  LODWORD(v12) = -1071775486;
LABEL_70:
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 520), 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v12;
}
