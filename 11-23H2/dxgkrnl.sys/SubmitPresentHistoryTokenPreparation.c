/*
 * XREFs of ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 * Callers:
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     DxgkPresent
 *     DxgkPresentRedirected
 *     DxgkSubmitPresentToHwQueue
 * Callees:
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEAD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkCancelSwapChainBinding@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?DxgkQuerySwapChainBindingStatus@@YAJHPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEAD@Z
 *     ?VmBusSendSetRedirectedFlipFenceValue@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAU_DXGSHAREDSYNCOBJECT@@_K@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall SubmitPresentHistoryTokenPreparation(
        struct DXGADAPTERSTOPRESETLOCKSHARED *this,
        struct COREDEVICEACCESS *a2,
        struct DXGADAPTER *a3,
        struct _D3DKMT_PRESENTHISTORYTOKEN *a4,
        __int64 Handle,
        bool a6)
{
  __int64 v6; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  BOOL v16; // r15d
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int SwapChainBindingStatus; // eax
  __int64 v21; // rbx
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  int v27; // ebx
  unsigned int v28; // edi
  char *v30; // rdx
  int v31; // r9d
  NTSTATUS v32; // eax
  PVOID v33; // r12
  char *v34; // rdx
  char *v35; // rdx
  char *v36; // rdx
  struct DXGPROCESS *Current; // r15
  struct DXGGLOBAL *Global; // rax
  HANDLE hSyncObject; // rcx
  struct _DXGSHAREDSYNCOBJECT *v40; // rdi
  UINT64 FenceValue; // rax
  _BYTE v42[8]; // [rsp+58h] [rbp-50h] BYREF
  char v43; // [rsp+60h] [rbp-48h]
  PVOID Object; // [rsp+B0h] [rbp+8h] BYREF
  PVOID v45; // [rsp+B8h] [rbp+10h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+C0h] [rbp+18h] BYREF

  v6 = *((_QWORD *)a3 + 366);
  if ( v6 != -976 && *(struct _KTHREAD **)(v6 + 984) == KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 1453LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1453LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)(v6 + 976), 0) )
  {
    if ( bTracingEnabled )
    {
      v31 = *(_DWORD *)(v6 + 1000);
      if ( v31 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventBlockThread, v13, v31);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)(v6 + 976), 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 992));
  CurrentProcess = PsGetCurrentProcess(v12, v11);
  ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
  v16 = ProcessSessionId < *(_DWORD *)(v6 + 1008) && *(_QWORD *)(*(_QWORD *)(v6 + 1016) + 8LL * ProcessSessionId);
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 992));
  ExReleasePushLockSharedEx((PULONG_PTR)(v6 + 976), 0);
  KeLeaveCriticalRegion();
  if ( *((_BYTE *)this + 16) )
  {
    v17 = *((_QWORD *)this + 1) + 136LL;
    *((_BYTE *)this + 16) = 0;
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 16));
    ExReleasePushLockSharedEx((PULONG_PTR)v17, 0);
    KeLeaveCriticalRegion();
    v18 = *((_QWORD *)this + 1);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v18 + 24), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      DXGGLOBAL::DestroyAdapter(*(CSERIALIZEDWORKQUEUE ****)(v18 + 16), (struct DXGADAPTER *)v18);
    }
  }
  if ( !*((_BYTE *)a2 + 32) )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 8, 0LL, 0LL);
  }
  v19 = *((_QWORD *)a2 + 3);
  *((_BYTE *)a2 + 32) = 0;
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v19 + 184) )
  {
    DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v19, *((char **)a2 + 5));
  }
  *((_QWORD *)a2 + 5) = 0LL;
  if ( *((_BYTE *)a2 + 144) )
  {
    COREACCESS::Release((struct COREDEVICEACCESS *)((char *)a2 + 72));
  }
  if ( !Handle )
  {
LABEL_18:
    SwapChainBindingStatus = DxgkQuerySwapChainBindingStatus(v16, a4);
    v21 = SwapChainBindingStatus;
    if ( SwapChainBindingStatus >= 0 )
    {
      if ( !a4 )
      {
        WdLogSingleEntry1(1LL, 122LL);
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pToken", 122LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( !*((_BYTE *)this + 16) )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)this + 1) + 24LL));
        v22 = *((_QWORD *)this + 1);
        *(_QWORD *)this = -1LL;
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx((PULONG_PTR)(v22 + 136), 0);
        _InterlockedIncrement((volatile signed __int32 *)(v22 + 152));
        *((_BYTE *)this + 16) = 1;
      }
      if ( *((_BYTE *)a2 + 144) )
      {
        COREACCESS::AcquireShared((struct COREDEVICEACCESS *)((char *)a2 + 72), 0LL);
        if ( *(_DWORD *)(*((_QWORD *)a2 + 11) + 200LL) != 1 )
        {
          goto LABEL_56;
        }
      }
      if ( *((_BYTE *)a2 + 32) )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a2 + 8, 0LL, 0LL);
      }
      v23 = *((_QWORD *)a2 + 3);
      if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v23 + 184) )
      {
        if ( !KeReadStateEvent((PRKEVENT)(v23 + 48)) )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v24, &EventBlockThread, v25, 72);
          }
          KeWaitForSingleObject((PVOID)(*((_QWORD *)a2 + 3) + 48LL), Executive, 0, 0, 0LL);
        }
        DXGADAPTER::AcquireCoreResourceShared(*((DXGADAPTER **)a2 + 3), 0LL);
      }
      *((_QWORD *)a2 + 5) = 0LL;
      *((_BYTE *)a2 + 32) = 1;
      v26 = *(unsigned int *)(*((_QWORD *)a2 + 17) + 608LL);
      if ( (_DWORD)v26 == 1 )
      {
        v27 = 0;
        if ( a4->Model == D3DKMT_PM_REDIRECTED_FLIP && a4->Token.Flip.hSyncObject )
        {
          Current = DXGPROCESS::GetCurrent(v23, v26);
          HandleInformation = 0LL;
          Global = DXGGLOBAL::GetGlobal();
          DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v42, Global, 0);
          DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v42);
          hSyncObject = a4->Token.Flip.hSyncObject;
          v45 = 0LL;
          v27 = ObReferenceObjectByHandle(
                  hSyncObject,
                  0x20000u,
                  g_pDxgkSharedSyncObjectType,
                  1,
                  &v45,
                  &HandleInformation);
          if ( v27 < 0 )
          {
            WdLogSingleEntry1(3LL, (__int64)a4->Token.Flip.hSyncObject);
          }
          else
          {
            v40 = (struct _DXGSHAREDSYNCOBJECT *)v45;
            FenceValue = *(_QWORD *)(*(_QWORD *)v45 + 120LL);
            if ( FenceValue <= a4->Token.Flip.FenceValue )
            {
              FenceValue = a4->Token.Flip.FenceValue;
            }
            *(_QWORD *)(*(_QWORD *)v45 + 120LL) = FenceValue;
            a4->Token.Flip.hSyncObject = 0LL;
            if ( *((_BYTE *)a3 + 209) )
            {
              v27 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetRedirectedFlipFenceValue(
                      (struct DXGADAPTER *)((char *)a3 + 4472),
                      Current,
                      v40,
                      a4->Token.Flip.FenceValue);
              if ( v27 < 0 )
              {
                ObfDereferenceObject(v40);
                if ( v43 )
                {
                  DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v42);
                }
                v28 = v27;
                goto LABEL_58;
              }
            }
            ObfDereferenceObject(v40);
          }
          if ( v43 )
          {
            DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v42);
          }
        }
        v28 = v27;
        if ( v27 >= 0 )
        {
          return v28;
        }
LABEL_58:
        DXGADAPTERSTOPRESETLOCKSHARED::Release(this);
        COREDEVICEACCESS::Release(a2);
        DxgkCancelSwapChainBinding(a4);
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire(this);
        COREDEVICEACCESS::AcquireSharedUncheck(a2, v36);
        return v28;
      }
      COREACCESS::Release((struct COREDEVICEACCESS *)((char *)a2 + 8));
      if ( *((_BYTE *)a2 + 144) )
      {
LABEL_56:
        COREACCESS::Release((struct COREDEVICEACCESS *)((char *)a2 + 72));
      }
      v28 = -1073741130;
      WdLogSingleEntry1(2LL, -1073741130LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire shared code device acess, returning 0x%I64x",
        -1073741130LL,
        0LL,
        0LL,
        0LL,
        0LL);
      COREDEVICEACCESS::AcquireSharedUncheck(a2, v35);
      goto LABEL_58;
    }
    if ( SwapChainBindingStatus == -1071775730 || SwapChainBindingStatus == -1071775733 )
    {
      goto LABEL_34;
    }
    goto LABEL_48;
  }
  Object = 0LL;
  v32 = ObReferenceObjectByHandle((HANDLE)Handle, 2u, (POBJECT_TYPE)ExSemaphoreObjectType, 1, &Object, 0LL);
  v33 = Object;
  v21 = v32;
  if ( v32 < 0 )
  {
LABEL_48:
    WdLogSingleEntry1(4LL, v21);
LABEL_34:
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire(this);
    COREDEVICEACCESS::AcquireSharedUncheck(a2, v30);
    return (unsigned int)v21;
  }
  if ( !a6 )
  {
    Handle = -20000000LL;
    KeWaitForSingleObject(Object, Executive, 0, 1u, (PLARGE_INTEGER)&Handle);
    goto LABEL_46;
  }
  Handle = 0LL;
  if ( KeWaitForSingleObject(Object, Executive, 0, 1u, (PLARGE_INTEGER)&Handle) != STATUS_TIMEOUT )
  {
LABEL_46:
    ObfDereferenceObject(v33);
    goto LABEL_18;
  }
  ObfDereferenceObject(v33);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire(this);
  COREDEVICEACCESS::AcquireSharedUncheck(a2, v34);
  return 3223191810LL;
}
