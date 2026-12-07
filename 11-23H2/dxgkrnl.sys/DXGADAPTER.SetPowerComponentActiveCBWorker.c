/*
 * XREFs of ?SetPowerComponentActiveCBWorker@DXGADAPTER@@QEAAXIEK@Z
 * Callers:
 *     ?SetPowerComponentActiveCB@DXGADAPTER@@QEAAXI@Z
 *     ?SetPowerComponentActiveCBInternal@DXGADAPTER@@QEAAXIEK@Z
 *     DxgSetPowerComponentActiveNoWaitForceAsyncCB
 * Callees:
 *     ?PowerRuntimeComponentActiveCallback@DXGADAPTER@@QEAAXKE@Z
 *     ?PowerRuntimeComponentIdleStateCallback@DXGADAPTER@@QEAAXKKE@Z
 *     ?RecordActivity@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DxgkNotifySharedPowerGraphicsFStateTransition
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::SetPowerComponentActiveCBWorker(DXGADAPTER *this, unsigned int a2, __int64 a3, ULONG a4)
{
  ULONG v4; // esi
  char v5; // bl
  __int64 v6; // r13
  __int64 v8; // rdi
  LARGE_INTEGER *v9; // rcx
  char v10; // r15
  char v11; // r14
  char v12; // r12
  __int64 v13; // rbx
  __int64 *v14; // r14
  __int64 v15; // rax
  __int64 **v16; // rcx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  ULONG v23; // r8d
  __int64 v24; // rcx
  _QWORD *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  POHANDLE v28; // rcx
  unsigned int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // [rsp+20h] [rbp-C8h]
  __int64 v32; // [rsp+28h] [rbp-C0h]
  _KLOCK_QUEUE_HANDLE v33; // [rsp+30h] [rbp-B8h] BYREF
  _KLOCK_QUEUE_HANDLE v34; // [rsp+48h] [rbp-A0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-88h] BYREF
  char *v36; // [rsp+80h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE v37; // [rsp+88h] [rbp-60h] BYREF
  char v38; // [rsp+A0h] [rbp-48h]
  char v39; // [rsp+100h] [rbp+18h]

  v39 = a3;
  v4 = a4;
  v5 = a3;
  v6 = a2;
  if ( !*((_QWORD *)this + 379) )
  {
    return;
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0pt_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &Dxgk_SetPowerComponentActiveCB,
      a3,
      this,
      a2);
  }
  v8 = *((_QWORD *)this + 378) + 520 * v6;
  v9 = *(LARGE_INTEGER **)(v8 + 512);
  if ( v9 )
  {
    DXGPOWERSTATISTICSTRANSITIONENGINE::RecordActivity(v9 + 17);
    if ( (*((_DWORD *)this + 698) & 0x10) != 0 )
    {
      v29 = *((_DWORD *)this + 418);
      v30 = 0LL;
      if ( v29 )
      {
        while ( *(_DWORD *)(*((_QWORD *)this + 514) + 4 * v30) )
        {
          v30 = (unsigned int)(v30 + 1);
          if ( (unsigned int)v30 >= v29 )
          {
            goto LABEL_63;
          }
        }
        goto LABEL_6;
      }
    }
    else if ( !**((_DWORD **)this + 514) )
    {
      goto LABEL_6;
    }
LABEL_63:
    memset(&v34, 0, sizeof(v34));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 554, &v34);
    *(_BYTE *)(*(_QWORD *)(v8 + 512) + 240LL) = 1;
    if ( !*((_BYTE *)this + 4440) )
    {
      *((_BYTE *)this + 4440) = 1;
      _InterlockedIncrement64((volatile signed __int64 *)this + 3);
      *((_QWORD *)this + 537) = -1LL;
      KeSetTimer((PKTIMER)((char *)this + 4304), (LARGE_INTEGER)-120000LL, (PKDPC)((char *)this + 4368));
    }
    KeReleaseInStackQueuedSpinLock(&v34);
  }
LABEL_6:
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = v5;
  v11 = 0;
  v12 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 504), &LockHandle);
  if ( (int)++*(_DWORD *)(v8 + 352) > 1 )
  {
    v11 = 1;
    goto LABEL_23;
  }
  v13 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(v8 + 480);
  if ( !*(_BYTE *)(v8 + 360) )
  {
    v14 = (__int64 *)(v8 + 400);
    if ( *(_QWORD *)(v8 + 400) )
    {
      v38 = 0;
      v36 = (char *)this + 3488;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 436, &v37);
      *((_QWORD *)this + 437) = KeGetCurrentThread();
      v15 = *v14;
      v38 = 1;
      if ( !v15 )
      {
        goto LABEL_16;
      }
      if ( *(__int64 **)(v15 + 8) != v14 )
      {
        goto LABEL_67;
      }
      v16 = *(__int64 ***)(v8 + 408);
      if ( *v16 != v14 )
      {
        goto LABEL_67;
      }
      *v16 = (__int64 *)v15;
      *(_QWORD *)(v15 + 8) = v16;
      *v14 = 0LL;
      if ( *((DXGADAPTER **)this + 434) == (DXGADAPTER *)((char *)this + 3472) && *((_BYTE *)this + 3460) )
      {
        v17 = *((_QWORD *)this + 366);
        *((_BYTE *)this + 3460) = 0;
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(v17 + 736) + 8LL) + 864LL))(
          *(_QWORD *)(v17 + 744),
          0LL);
      }
      if ( v38 )
      {
LABEL_16:
        v38 = 0;
        *((_QWORD *)v36 + 1) = 0LL;
        KeReleaseInStackQueuedSpinLock(&v37);
      }
      v4 = a4;
    }
    memset(&v33, 0, sizeof(v33));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)this + 445, &v33);
    v18 = (_QWORD *)(v8 + 440);
    v19 = *(_QWORD *)(v8 + 440);
    if ( !v19 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v33);
      v20 = *(_QWORD *)(v8 + 496);
      if ( v13 < v20 )
      {
        *(_QWORD *)(v8 + 472) = v20;
      }
      v10 = 1;
      v11 = 0;
      goto LABEL_22;
    }
    if ( *(_QWORD **)(v19 + 8) == v18 )
    {
      v25 = *(_QWORD **)(v8 + 448);
      if ( (_QWORD *)*v25 == v18 )
      {
        *v25 = v19;
        *(_QWORD *)(v19 + 8) = v25;
        *v18 = 0LL;
        if ( *((DXGADAPTER **)this + 439) == (DXGADAPTER *)((char *)this + 3512) )
        {
          KeCancelTimer((PKTIMER)((char *)this + 3576));
          *((_BYTE *)this + 3461) = 0;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v33);
        if ( v13 > *(_QWORD *)(v8 + 496) )
        {
          *(_QWORD *)(v8 + 472) = 0LL;
        }
        v11 = 1;
        goto LABEL_22;
      }
    }
LABEL_67:
    __fastfail(3u);
  }
  v10 = 0;
  v12 = 1;
LABEL_22:
  v5 = v39;
LABEL_23:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *(_DWORD *)(v8 + 208) == 7 )
  {
    DxgkNotifySharedPowerGraphicsFStateTransition((__int64 *)this, *(_DWORD *)(v8 + 4), 0, 1);
  }
  if ( v10 )
  {
    if ( v5 )
    {
      if ( KeGetCurrentIrql() >= 2u )
      {
        WdLogSingleEntry5(0LL, 275LL, 20LL, (__int64)this, 0LL, 0LL);
      }
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        LODWORD(v32) = 1;
        LODWORD(v31) = v6;
        McTemplateK0pqq_EtwWriteTransfer(v26, &Dxgk_ReportPowerComponentState, v27, this, v31, v32);
      }
      v23 = 1;
    }
    else
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        LODWORD(v31) = v6;
        McTemplateK0pqq_EtwWriteTransfer(v21, &Dxgk_ReportPowerComponentState, v22, this, v31, 1);
      }
      v23 = v4;
    }
    PoFxActivateComponent(*((POHANDLE *)this + 379), v6, v23);
    if ( v11 )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        LODWORD(v32) = 0;
        LODWORD(v31) = v6;
        McTemplateK0pqq_EtwWriteTransfer(v24, &Dxgk_ReportPowerComponentState, v22, this, v31, v32);
      }
      v28 = (POHANDLE)*((_QWORD *)this + 379);
      if ( v28 )
      {
        PoFxIdleComponent(v28, v6, v4);
      }
    }
  }
  if ( v12 )
  {
    DXGADAPTER::PowerRuntimeComponentIdleStateCallback(this, v6, 0LL, 1);
    DXGADAPTER::PowerRuntimeComponentActiveCallback(this, v6, 1u);
  }
  if ( bTracingEnabled )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      LODWORD(v31) = v6;
      McTemplateK0pt_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &Dxgk_SetPowerComponentActiveCBEnd,
        v22,
        this,
        v31);
    }
  }
}
