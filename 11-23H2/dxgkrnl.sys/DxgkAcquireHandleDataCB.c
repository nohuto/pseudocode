/*
 * XREFs of DxgkAcquireHandleDataCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?DxgkReferenceDxgResource@@YAXPEAVDXGRESOURCE@@@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_1344054585__private_IsEnabledDeviceUsage
 *     McTemplateK0q_EtwWriteTransfer
 */

ULONG_PTR __fastcall DxgkAcquireHandleDataCB(unsigned int *a1, _EX_RUNDOWN_REF **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG_PTR Count; // rdi
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v9; // rsi
  struct DXGTHREAD *Current; // rax
  struct DXGPROCESS *v11; // r14
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGTHREAD *DxgThread; // rbp
  volatile signed __int32 *v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // r9d
  unsigned int v20; // eax
  unsigned int v21; // r15d
  __int64 v22; // rbx
  __int64 v23; // rbx
  int v24; // edx
  __int64 v25; // rdx
  int v26; // ecx
  _EX_RUNDOWN_REF *v27; // rbx
  __int64 v28; // r9
  struct DXGPROCESS *v29; // rax
  unsigned int v30; // r14d
  struct DXGPROCESS *v31; // r15
  __int64 v32; // rbx
  __int64 v33; // rbx
  int v34; // ecx
  int v35; // ecx
  __int64 v36; // rbx
  __int64 v37; // r9
  struct DXGTHREAD *v39; // [rsp+50h] [rbp-88h] BYREF
  char v40[8]; // [rsp+58h] [rbp-80h] BYREF
  _KAPC_STATE ApcState; // [rsp+60h] [rbp-78h] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v40);
  Count = 0LL;
  if ( !a2 )
  {
    WdLogSingleEntry1(1LL, 170LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"nullptr != pReleaseHandle", 170LL, 0LL, 0LL, 0LL, 0LL);
  }
  CurrentProcess = PsGetCurrentProcess(v5, v4);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v9 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
  {
    goto LABEL_10;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( !Current )
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v11 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( v11 )
    {
      goto LABEL_11;
    }
    WdLogSingleEntry1(2LL, 2923LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_10;
  }
  v11 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
  if ( !v11 )
  {
LABEL_10:
    v11 = v9;
  }
LABEL_11:
  v39 = 0LL;
  if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v39) >= 0 )
  {
    DxgThread = v39;
    if ( !v39 )
    {
      DxgThread = DxgkThreadObjectCreateDxgThread(1);
      v39 = DxgThread;
    }
  }
  else
  {
    DxgThread = 0LL;
  }
  v15 = (volatile signed __int32 *)((char *)v11 + 248);
  if ( v11 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)v11 + 32) == KeGetCurrentThread() )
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
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v11 + 31, 0) )
  {
    if ( bTracingEnabled )
    {
      v19 = *((_DWORD *)v11 + 68);
      if ( v19 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventBlockThread, v18, v19);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)v11 + 31, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)v11 + 66);
  v20 = a1[1];
  if ( v20 == 1 )
  {
    v21 = *a1;
    v22 = (*a1 >> 6) & 0xFFFFFF;
    if ( (unsigned int)Feature_1344054585__private_IsEnabledDeviceUsage() )
    {
      if ( (unsigned int)v22 >= *((_DWORD *)v11 + 74) )
      {
        goto LABEL_32;
      }
      v23 = *((_QWORD *)v11 + 35) + 16 * v22;
      v26 = *(_DWORD *)(v23 + 8);
      if ( ((v21 >> 25) & 0x60) != (*(_BYTE *)(v23 + 8) & 0x60) || (v26 & 0x2000) != 0 && (v26 & 0x4000) == 0 )
      {
        goto LABEL_32;
      }
      if ( (*(_DWORD *)(v23 + 8) & 0x1F) != 5 )
      {
        goto LABEL_32;
      }
    }
    else
    {
      if ( (unsigned int)v22 >= *((_DWORD *)v11 + 74) )
      {
        goto LABEL_32;
      }
      v23 = *((_QWORD *)v11 + 35) + 16 * v22;
      if ( ((v21 >> 25) & 0x60) != (*(_BYTE *)(v23 + 8) & 0x60) )
      {
        goto LABEL_32;
      }
      if ( (*(_DWORD *)(v23 + 8) & 0x2000) != 0 )
      {
        goto LABEL_32;
      }
      v24 = *(_DWORD *)(v23 + 8) & 0x1F;
      if ( !v24 )
      {
        goto LABEL_32;
      }
      if ( v24 != 5 )
      {
        goto LABEL_31;
      }
    }
    v27 = *(_EX_RUNDOWN_REF **)v23;
    if ( v27 )
    {
      if ( KeGetCurrentIrql() >= 2u )
      {
        v28 = *(_QWORD *)(*(_QWORD *)(v27[1].Count + 16) + 16LL);
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 216) + 64LL) + 40LL) + 28LL) >= 0x2003u )
        {
          WdLogSingleEntry5(0LL, 275LL, 20LL, v28, 0LL, 0LL);
        }
      }
      if ( !ExAcquireRundownProtection(v27 + 11) )
      {
        WdLogSingleEntry5(0LL, 275LL, 38LL, (__int64)v27, 0LL, 0LL);
      }
      if ( DxgThread )
      {
        ++*((_DWORD *)DxgThread + 12);
      }
      *a2 = v27;
      if ( (a1[2] & 1) != 0 )
      {
        Count = v27[4].Count;
      }
      else
      {
        Count = *(_QWORD *)(v27[6].Count + 16);
      }
      goto LABEL_72;
    }
    goto LABEL_32;
  }
  if ( v20 != 2 )
  {
    v25 = (int)a1[1];
    goto LABEL_71;
  }
  v29 = DXGPROCESS::GetCurrent(v17, v16);
  v30 = *a1;
  v31 = v29;
  v32 = (*a1 >> 6) & 0xFFFFFF;
  if ( (unsigned int)Feature_1344054585__private_IsEnabledDeviceUsage() )
  {
    if ( (unsigned int)v32 >= *((_DWORD *)v31 + 74) )
    {
      goto LABEL_32;
    }
    v33 = *((_QWORD *)v31 + 35) + 16 * v32;
    v35 = *(_DWORD *)(v33 + 8);
    if ( ((v30 >> 25) & 0x60) != (*(_BYTE *)(v33 + 8) & 0x60) || (v35 & 0x2000) != 0 && (v35 & 0x4000) == 0 )
    {
      goto LABEL_32;
    }
    if ( (*(_DWORD *)(v33 + 8) & 0x1F) != 4 )
    {
      goto LABEL_32;
    }
  }
  else
  {
    if ( (unsigned int)v32 >= *((_DWORD *)v31 + 74) )
    {
      goto LABEL_32;
    }
    v33 = *((_QWORD *)v31 + 35) + 16 * v32;
    if ( ((v30 >> 25) & 0x60) != (*(_BYTE *)(v33 + 8) & 0x60) )
    {
      goto LABEL_32;
    }
    if ( (*(_DWORD *)(v33 + 8) & 0x2000) != 0 )
    {
      goto LABEL_32;
    }
    v34 = *(_DWORD *)(v33 + 8) & 0x1F;
    if ( !v34 )
    {
      goto LABEL_32;
    }
    if ( v34 != 4 )
    {
LABEL_31:
      WdLogSingleEntry1(2LL, 316LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_32:
      v25 = *a1;
LABEL_71:
      WdLogSingleEntry1(3LL, v25);
LABEL_72:
      _InterlockedDecrement(v15 + 4);
      ExReleasePushLockSharedEx((PULONG_PTR)v15, 0);
      KeLeaveCriticalRegion();
      goto LABEL_73;
    }
  }
  v36 = *(_QWORD *)v33;
  if ( !v36 )
  {
    goto LABEL_32;
  }
  if ( KeGetCurrentIrql() >= 2u )
  {
    v37 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 8) + 16LL) + 16LL);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 216) + 64LL) + 40LL) + 28LL) >= 0x2003u )
    {
      WdLogSingleEntry5(0LL, 275LL, 20LL, v37, 0LL, 0LL);
    }
  }
  DxgkReferenceDxgResource((_EX_RUNDOWN_REF *)v36);
  if ( DxgThread )
  {
    ++*((_DWORD *)DxgThread + 12);
  }
  _InterlockedDecrement(v15 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v15, 0);
  KeLeaveCriticalRegion();
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v36 + 80));
  *a2 = (_EX_RUNDOWN_REF *)v36;
  Count = *(_QWORD *)(v36 + 56);
  if ( (*(_DWORD *)(v36 + 4) & 1) != 0 )
  {
    Count = *(_QWORD *)(Count + 16);
  }
LABEL_73:
  if ( v40[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return Count;
}
