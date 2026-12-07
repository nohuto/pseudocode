/*
 * XREFs of ?DxgkpComponentIdleListTimerDpc@@YAXPEAU_KDPC@@PEAX11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ScheduleComponentIdleListTimer@DXGADAPTER@@QEAAX_J@Z
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 */

void __fastcall DxgkpComponentIdleListTimerDpc(
        _KDPC *Dpc,
        KSPIN_LOCK *DeferredContext,
        __int64 SystemArgument1,
        PVOID SystemArgument2)
{
  KSPIN_LOCK *v5; // r14
  KSPIN_LOCK *v6; // rax
  KSPIN_LOCK *v7; // r8
  KSPIN_LOCK *v8; // rcx
  KSPIN_LOCK **v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  POHANDLE v12; // rcx
  __int64 v13; // r8
  _QWORD *i; // rdi
  ULONG v15; // ebp
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+28h] [rbp-50h]
  _QWORD v20[2]; // [rsp+30h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  if ( !*((_BYTE *)DeferredContext + 3462) )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer((__int64)Dpc, &Dxgk_ProcessComponentIdleList, SystemArgument1);
    }
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLockAtDpcLevel(DeferredContext + 445, &LockHandle);
    v20[1] = v20;
    v5 = DeferredContext + 439;
    v20[0] = v20;
    v6 = (KSPIN_LOCK *)DeferredContext[439];
    if ( v6 != DeferredContext + 439 )
    {
      do
      {
        v7 = v6;
        v8 = v6;
        v6 = (KSPIN_LOCK *)*v6;
        if ( (__int64)v7[6] > *(__int64 *)&SharedUserData.SystemTime.LowPart )
        {
          break;
        }
        if ( (KSPIN_LOCK *)v6[1] == v8 )
        {
          v9 = (KSPIN_LOCK **)v8[1];
          if ( *v9 == v8 )
          {
            *v9 = v6;
            v6[1] = (KSPIN_LOCK)v9;
            *v8 = 0LL;
            v10 = v7 + 2;
            v11 = v20[0];
            if ( *(_QWORD **)(v20[0] + 8LL) == v20 )
            {
              continue;
            }
          }
        }
        __fastfail(3u);
        *v10 = v20[0];
        v7[3] = (KSPIN_LOCK)v20;
        *(_QWORD *)(v11 + 8) = v10;
        v20[0] = v7 + 2;
      }
      while ( v6 != v5 );
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    for ( i = (_QWORD *)v20[0]; i != v20; i = (_QWORD *)*i )
    {
      v15 = *((_DWORD *)i - 114);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        LODWORD(v19) = 0;
        LODWORD(v18) = v15;
        McTemplateK0pqq_EtwWriteTransfer((__int64)v12, &Dxgk_ReportPowerComponentState, v13, DeferredContext, v18, v19);
      }
      v12 = (POHANDLE)DeferredContext[379];
      if ( v12 )
      {
        PoFxIdleComponent(v12, v15, 0);
      }
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel(DeferredContext + 445, &LockHandle);
    *((_BYTE *)DeferredContext + 3461) = 0;
    v16 = (_QWORD *)*v5;
    if ( (KSPIN_LOCK *)*v5 != v5 )
    {
      if ( v16[5] > *(__int64 *)&SharedUserData.SystemTime.LowPart )
      {
        v17 = v16[7];
        v16[5] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        v16[6] = v17 + *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      else
      {
        v17 = v16[6] - *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      DXGADAPTER::ScheduleComponentIdleListTimer((DXGADAPTER *)DeferredContext, v17);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
