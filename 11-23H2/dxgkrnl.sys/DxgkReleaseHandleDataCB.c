/*
 * XREFs of DxgkReleaseHandleDataCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DxgkReleaseHandleDataCB(__int64 a1)
{
  _EX_RUNDOWN_REF *v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v7; // rdi
  struct DXGPROCESS *v8; // rbx
  struct DXGTHREAD *DxgThread; // rdi
  char *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  _EX_RUNDOWN_REF *v14; // rcx
  int v15; // eax
  int v16; // r9d
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v20; // rdi
  struct DXGTHREAD *v21; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v22[8]; // [rsp+58h] [rbp-60h] BYREF
  _KAPC_STATE ApcState; // [rsp+60h] [rbp-58h] BYREF

  v1 = *(_EX_RUNDOWN_REF **)a1;
  if ( *(_QWORD *)a1 )
  {
    DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v22);
    CurrentProcess = PsGetCurrentProcess(v4, v3);
    ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
    v7 = (struct DXGPROCESS *)ProcessDxgProcess;
    if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
    {
      goto LABEL_4;
    }
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v8 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v8 )
      {
LABEL_5:
        v21 = 0LL;
        if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v21) < 0 )
        {
          DxgThread = 0LL;
        }
        else
        {
          DxgThread = v21;
          if ( !v21 )
          {
            DxgThread = DxgkThreadObjectCreateDxgThread(1);
            v21 = DxgThread;
          }
        }
        v10 = (char *)v8 + 248;
        if ( v10 && *((struct _KTHREAD **)v10 + 1) == KeGetCurrentThread() )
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
        if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v10, 0) )
        {
          if ( bTracingEnabled )
          {
            v16 = *((_DWORD *)v10 + 6);
            if ( v16 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v11, &EventBlockThread, v12, v16);
            }
          }
          ExAcquirePushLockSharedEx((PULONG_PTR)v10, 0);
        }
        _InterlockedIncrement((volatile signed __int32 *)v10 + 4);
        v13 = *(_DWORD *)(a1 + 8);
        if ( v13 == 1 )
        {
          v14 = v1 + 11;
        }
        else
        {
          if ( v13 != 2 )
          {
            v20 = *(int *)(a1 + 8);
            WdLogSingleEntry1(2LL, v20);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Driver supplied invalid handle type (0x%I64x), cannot release reference",
              v20,
              0LL,
              0LL,
              0LL,
              0LL);
LABEL_17:
            _InterlockedDecrement((volatile signed __int32 *)v10 + 4);
            ExReleasePushLockSharedEx((PULONG_PTR)v10, 0);
            KeLeaveCriticalRegion();
            if ( v22[0] )
            {
              KeUnstackDetachProcess(&ApcState);
            }
            return;
          }
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)&v1[10]);
          v14 = v1 + 9;
        }
        ExReleaseRundownProtection(v14);
        if ( DxgThread )
        {
          v15 = *((_DWORD *)DxgThread + 12) - 1;
          *((_DWORD *)DxgThread + 12) = v15;
          if ( v15 < 0 )
          {
            WdLogSingleEntry5(0LL, 275LL, 38LL, v15, 0LL, 0LL);
          }
        }
        goto LABEL_17;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v8 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v8 )
      {
        goto LABEL_5;
      }
      WdLogSingleEntry1(2LL, 2923LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
    }
LABEL_4:
    v8 = v7;
    goto LABEL_5;
  }
}
