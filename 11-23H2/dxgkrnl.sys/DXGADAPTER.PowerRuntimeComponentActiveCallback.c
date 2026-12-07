/*
 * XREFs of ?PowerRuntimeComponentActiveCallback@DXGADAPTER@@QEAAXKE@Z
 * Callers:
 *     ?DxgkPowerRuntimeComponentActiveCallback@@YAXPEAXK@Z
 *     ?DxgkPowerRuntimeComponentIdleCallback@@YAXPEAXK@Z
 *     ?SetPowerComponentActiveCBWorker@DXGADAPTER@@QEAAXIEK@Z
 *     ?SetPowerComponentIdleCBWorker@DXGADAPTER@@QEAAXIK@Z
 * Callees:
 *     ?ScheduleAdapterActivityCheck@DXGADAPTER@@QEAAXXZ
 *     ?SetPowerComponentLatencyCB@DXGADAPTER@@QEAAXI_K@Z
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqx_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::PowerRuntimeComponentActiveCallback(DXGADAPTER *this, unsigned int a2, unsigned __int8 a3)
{
  unsigned int *v5; // rbx
  unsigned int v6; // eax
  __int64 v7; // r8
  _QWORD *v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // eax
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  void (__fastcall *v16)(_QWORD, __int64); // rax
  __int64 v17; // rcx
  ULONGLONG v18; // r14
  ULONG v19; // edi
  __int64 v20; // rcx
  _QWORD *v21; // rdx
  unsigned int v22; // edx
  struct _KTHREAD *v23; // rdx
  int v24; // eax
  __int64 *v25; // rax
  __int64 *v26; // rcx
  __int64 **v27; // rdx
  int v28; // eax
  __int64 v29; // [rsp+20h] [rbp-88h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  char v31; // [rsp+58h] [rbp-50h]
  char *v32; // [rsp+68h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE v33; // [rsp+70h] [rbp-38h] BYREF
  char v34; // [rsp+88h] [rbp-20h]

  v5 = (unsigned int *)(*((_QWORD *)this + 378) + 520LL * a2);
  *((_BYTE *)v5 + 356) = a3;
  if ( *((_DWORD *)this + 50) == 1 )
  {
    v6 = v5[52];
    if ( v6 )
    {
      if ( v6 == 3 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, unsigned __int8))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 366) + 760LL)
                                                                                            + 8LL)
                                                                                + 744LL))(
          *(_QWORD *)(*((_QWORD *)this + 366) + 768LL),
          *((unsigned __int16 *)v5 + 3),
          v5[53],
          *v5,
          a3);
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 366) + 736LL)
                                                                         + 8LL)
                                                             + 808LL))(
        *(_QWORD *)(*((_QWORD *)this + 366) + 744LL),
        *((unsigned __int16 *)v5 + 3),
        v5[53],
        a3);
    }
    if ( !*((_BYTE *)v5 + 357) || (int)v5[97] <= 0 )
    {
      goto LABEL_9;
    }
    v31 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 436, &LockHandle);
    *((_QWORD *)this + 437) = KeGetCurrentThread();
    v31 = 1;
    if ( a3 )
    {
      v8 = v5 + 100;
      v9 = *((_QWORD *)v5 + 50);
      if ( !v9 )
      {
        goto LABEL_8;
      }
      if ( *(_QWORD **)(v9 + 8) != v8 )
      {
        goto LABEL_35;
      }
      v21 = (_QWORD *)*((_QWORD *)v5 + 51);
      if ( (_QWORD *)*v21 != v8 )
      {
        goto LABEL_35;
      }
      *v21 = v9;
      *(_QWORD *)(v9 + 8) = v21;
      *v8 = 0LL;
    }
    else
    {
      v10 = v5[96];
      if ( v5[104] )
      {
        if ( v10 )
        {
          v17 = v5[1];
          v5[96] = 0;
          v18 = **((_QWORD **)this + 414);
          if ( *((_BYTE *)this + 3465) )
          {
            v19 = (unsigned __int16)v17
                + *((unsigned __int16 *)this + ((unsigned __int64)(unsigned int)v17 >> 16) + 1520);
            if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              LODWORD(v29) = (unsigned __int16)v17
                           + *((unsigned __int16 *)this + ((unsigned __int64)(unsigned int)v17 >> 16) + 1520);
              McTemplateK0pqx_EtwWriteTransfer(v17, &Dxgk_SetPowerComponentLatencyCB, v7, this, v29, v18);
            }
            v20 = *((_QWORD *)this + 378) + 520LL * v19;
            if ( v18 != *(_QWORD *)(v20 + 368) )
            {
              *(_QWORD *)(v20 + 368) = v18;
              PoFxSetComponentLatency(*((POHANDLE *)this + 379), v19, v18);
            }
          }
        }
        *((_QWORD *)v5 + 49) = SharedUserData.TickCountQuad;
        *((_QWORD *)v5 + 49) = SharedUserData.TickCountQuad + *(_QWORD *)(*((_QWORD *)this + 414) + 8LL);
        v11 = v5 + 100;
        if ( !*((_QWORD *)v5 + 50) )
        {
          v12 = (_QWORD *)((char *)this + 3472);
          v13 = *((_QWORD *)this + 434);
          if ( *(DXGADAPTER **)(v13 + 8) != (DXGADAPTER *)((char *)this + 3472) )
          {
            goto LABEL_35;
          }
          *v11 = v13;
          *((_QWORD *)v5 + 51) = v12;
          *(_QWORD *)(v13 + 8) = v11;
          *v12 = v11;
        }
        if ( !*((_BYTE *)this + 3460) )
        {
          v14 = *((_QWORD *)this + 366);
          *((_BYTE *)this + 3460) = 1;
          v15 = *(_QWORD *)(*(_QWORD *)(v14 + 736) + 8LL);
          v16 = *(void (__fastcall **)(_QWORD, __int64))(v15 + 864);
          LOBYTE(v15) = 1;
          v16(*(_QWORD *)(v14 + 744), v15);
        }
      }
      else
      {
        if ( v10 == 2 )
        {
          goto LABEL_8;
        }
        v22 = v5[1];
        v5[96] = 2;
        DXGADAPTER::SetPowerComponentLatencyCB(this, v22, *(_QWORD *)(*((_QWORD *)this + 414) + 32LL));
      }
    }
    if ( !v31 )
    {
LABEL_9:
      if ( v5[52] || !*((_QWORD *)this + 423) )
      {
        return;
      }
      v34 = 0;
      v32 = (char *)this + 3488;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 436, &v33);
      *((_QWORD *)this + 437) = KeGetCurrentThread();
      v24 = *((_DWORD *)this + 796);
      v34 = 1;
      if ( !a3 )
      {
        v28 = v24 - 1;
        *((_DWORD *)this + 796) = v28;
        if ( v28 )
        {
          goto LABEL_48;
        }
        DXGADAPTER::ScheduleAdapterActivityCheck((struct _KTHREAD **)this, v23);
LABEL_47:
        if ( !v34 )
        {
          return;
        }
LABEL_48:
        v34 = 0;
        *((_QWORD *)v32 + 1) = 0LL;
        KeReleaseInStackQueuedSpinLock(&v33);
        return;
      }
      if ( v24 )
      {
LABEL_44:
        ++*((_DWORD *)this + 796);
        goto LABEL_47;
      }
      v25 = (__int64 *)(*((_QWORD *)this + 423) + 400LL);
      v26 = (__int64 *)*v25;
      if ( !*v25 )
      {
LABEL_42:
        if ( *((_DWORD *)this + 867) )
        {
          *((_DWORD *)this + 867) = 0;
          DXGADAPTER::UpdateLatencyTolerances(this);
        }
        goto LABEL_44;
      }
      if ( (__int64 *)v26[1] == v25 )
      {
        v27 = *(__int64 ***)(*((_QWORD *)this + 423) + 408LL);
        if ( *v27 == v25 )
        {
          *v27 = v26;
          v26[1] = (__int64)v27;
          *(_QWORD *)(*((_QWORD *)this + 423) + 400LL) = 0LL;
          goto LABEL_42;
        }
      }
LABEL_35:
      __fastfail(3u);
    }
LABEL_8:
    v31 = 0;
    *((_QWORD *)this + 437) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_9;
  }
}
