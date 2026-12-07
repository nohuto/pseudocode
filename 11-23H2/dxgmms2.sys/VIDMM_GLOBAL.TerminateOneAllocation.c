/*
 * XREFs of ?TerminateOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@IU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVDXGTERMINATIONTRACKER@@@Z
 * Callers:
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAU_VIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?TerminateAllocation@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_MULTI_ALLOC@@IU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVDXGTERMINATIONTRACKER@@@Z
 * Callees:
 *     ?MoveToPenaltyBoxBandNoLock@VIDMM_DEVICE@@IEAAXW4VIDMM_PENALTY_BOX_BAND@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchFlushDevice
 *     VidSchSubmitDeviceCommand
 */

void __fastcall VIDMM_GLOBAL::TerminateOneAllocation(
        VIDMM_GLOBAL *this,
        __int64 **a2,
        __int64 a3,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a4,
        struct DXGTERMINATIONTRACKER *a5)
{
  char v5; // bl
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // r15
  __int64 v13; // rbp
  __int64 v14; // rbp
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rbx
  int v22; // eax
  int v23; // r9d
  int v24; // r9d
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r8
  _QWORD v36[2]; // [rsp+50h] [rbp-88h] BYREF
  __int128 v37; // [rsp+60h] [rbp-78h] BYREF
  BOOL v38; // [rsp+70h] [rbp-68h] BYREF
  __int64 v39; // [rsp+74h] [rbp-64h]
  __int64 v40; // [rsp+7Ch] [rbp-5Ch]
  int v41; // [rsp+84h] [rbp-54h]
  __int64 v42; // [rsp+88h] [rbp-50h]
  __int64 v43; // [rsp+90h] [rbp-48h]
  __int64 v44; // [rsp+98h] [rbp-40h]
  _QWORD *v45; // [rsp+A0h] [rbp-38h]
  __int64 v46; // [rsp+A8h] [rbp-30h]
  __int128 v47; // [rsp+B0h] [rbp-28h]

  v5 = (char)a4.0;
  v8 = **a2;
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v8 + 320) == KeGetCurrentThread() )
  {
    if ( *(int *)(v8 + 328) <= 0 )
    {
      WdLogSingleEntry1(1LL, 491LL);
      DxgkLogInternalTriageEvent(v25, 262146LL, v26, (__int64)L"m_OwnerAcquireCount > 0", 491LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v8 + 328);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v8 + 304), 0) )
    {
      if ( bTracingEnabled )
      {
        v24 = *(_DWORD *)(v8 + 332);
        if ( v24 != -1 && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v9, (const EVENT_DESCRIPTOR *)"g", v10, v24);
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v8 + 312));
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v8 + 304), 0);
    }
    if ( *(_QWORD *)(v8 + 320) )
    {
      WdLogSingleEntry1(1LL, 515LL);
      DxgkLogInternalTriageEvent(v27, 262146LL, v28, (__int64)L"NULL == m_OwningThread", 515LL, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(v8 + 328) )
    {
      WdLogSingleEntry1(1LL, 516LL);
      DxgkLogInternalTriageEvent(v29, 262146LL, v30, (__int64)L"0 == m_OwnerAcquireCount", 516LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(v8 + 320) = KeGetCurrentThread();
    *(_DWORD *)(v8 + 328) = 1;
  }
  *((_DWORD *)a2 + 8) |= 1u;
  if ( *(struct _KTHREAD **)(v8 + 320) != KeGetCurrentThread() )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, v8 + 296, 0LL, 0LL);
  }
  if ( *(int *)(v8 + 328) <= 0 )
  {
    WdLogSingleEntry1(1LL, 535LL);
    DxgkLogInternalTriageEvent(v31, 262146LL, v32, (__int64)L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(v8 + 328))-- == 1 )
  {
    *(_QWORD *)(v8 + 320) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v8 + 304), 0);
  }
  KeLeaveCriticalRegion();
  v12 = (__int64)a2[1];
  a2[26] = (__int64 *)a5;
  v13 = *(_QWORD *)v12;
  *(_BYTE *)(v12 + 56) = 1;
  v14 = v13 + 44512;
  if ( v14 && *(struct _KTHREAD **)(v14 + 8) == KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 1453LL);
    DxgkLogInternalTriageEvent(
      v33,
      262146LL,
      v34,
      (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1453LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v14, 0) )
  {
    if ( bTracingEnabled )
    {
      v23 = *(_DWORD *)(v14 + 24);
      if ( v23 != -1 && (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, (const EVENT_DESCRIPTOR *)"g", v16, v23);
      }
    }
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v14, 0);
  }
  *(_QWORD *)(v14 + 8) = KeGetCurrentThread();
  if ( (*(_DWORD *)(v12 + 60) & 7) == 4 )
  {
    VIDMM_DEVICE::MoveToPenaltyBoxBandNoLock(v12, 3);
    KeSetEvent(*(PRKEVENT *)(**(_QWORD **)v12 + 176LL), 0, 0);
  }
  *(_QWORD *)(v14 + 8) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v14, 0);
  KeLeaveCriticalRegion();
  while ( *((_DWORD *)a2 + 44) )
  {
    KeWaitForSingleObject(a2 + 23, Executive, 0, 0, 0LL);
  }
  if ( bTracingEnabled && (byte_1C0076A41 & 8) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(v17, &EventTerminateAllocation, v18, a2);
  }
  v19 = **a2;
  v20 = *(_QWORD *)(v19 + 16);
  if ( (**(_DWORD **)(v19 + 552) & 0x20000000) != 0 )
  {
    ++*((_DWORD *)this + 1940);
    *((_QWORD *)this + 971) += v20;
  }
  else
  {
    ++*((_DWORD *)this + 1944);
    *((_QWORD *)this + 973) += v20;
  }
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0;
  v43 = 0LL;
  v44 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v42 = 0LL;
  v45 = v36;
  v36[0] = 1LL;
  v36[1] = a2;
  v38 = (v5 & 1) == 0 || (**(_DWORD **)(v8 + 552) & 0x4000) != 0;
  v21 = a2[1][4];
  v22 = VidSchSubmitDeviceCommand(v21, (__int64)&v38, v18);
  if ( v22 < 0 )
  {
    WdLogSingleEntry1(3LL, v22);
    v37 = 0LL;
    LODWORD(v37) = 5;
    VidSchFlushDevice(v21, (int *)&v37, 0xFFFFFFFD, 0LL);
    v38 = 0;
    VidSchSubmitDeviceCommand(v21, (__int64)&v38, v35);
  }
}
