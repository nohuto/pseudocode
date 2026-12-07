/*
 * XREFs of ?LatencyToleranceTimerNotification@DXGADAPTER@@QEAAX_K@Z
 * Callers:
 *     ?DxgkLatencyToleranceTimerNotification@@YAXQEAX_K@Z
 * Callees:
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0pqx_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::LatencyToleranceTimerNotification(DXGADAPTER *this, __int64 a2, __int64 a3)
{
  __int64 v5; // r8
  _QWORD *v6; // r15
  _QWORD *v7; // r14
  _QWORD *v8; // rsi
  _QWORD *v9; // rbx
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  ULONGLONG v13; // r12
  ULONG v14; // ebp
  __int64 v15; // rcx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  void (__fastcall *v20)(_QWORD, __int64); // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  __int64 v28; // [rsp+20h] [rbp-78h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF
  char v30; // [rsp+58h] [rbp-40h]
  int v31; // [rsp+A0h] [rbp+8h]
  __int64 v32; // [rsp+B0h] [rbp+18h]

  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer((__int64)this, &Dxgk_LatencyToleranceTimer, a3);
  }
  v30 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 436, &LockHandle);
  v6 = (_QWORD *)((char *)this + 3472);
  *((_QWORD *)this + 437) = KeGetCurrentThread();
  v7 = (_QWORD *)*((_QWORD *)this + 434);
  v30 = 1;
  while ( v7 != v6 )
  {
    v8 = v7;
    v9 = v7;
    v7 = (_QWORD *)*v7;
    if ( *((_BYTE *)v8 - 44) || *((_DWORD *)v8 - 14) == *((_DWORD *)v8 - 98) - 1 )
    {
      if ( (_QWORD *)v7[1] != v9 || (v27 = (_QWORD *)v9[1], (_QWORD *)*v27 != v9) )
      {
LABEL_39:
        __fastfail(3u);
      }
      *v27 = v7;
      v7[1] = v27;
LABEL_19:
      *v9 = 0LL;
    }
    else if ( *(v8 - 1) <= a2 )
    {
      v10 = *((_DWORD *)v8 - 48);
      if ( v10 )
      {
        if ( v10 == 6 )
        {
          v23 = *((_DWORD *)this + 867);
          switch ( v23 )
          {
            case 0:
              *((_DWORD *)this + 867) = 1;
              v24 = *((_QWORD *)this + 418);
LABEL_33:
              *(v8 - 1) = a2 + v24;
              goto LABEL_35;
            case 1:
              *((_DWORD *)this + 867) = 2;
              v24 = *((_QWORD *)this + 420);
              goto LABEL_33;
            case 2:
              *((_DWORD *)this + 867) = 3;
              v25 = *v9;
              if ( *(_QWORD **)(*v9 + 8LL) != v9 )
              {
                goto LABEL_39;
              }
              v26 = (_QWORD *)v9[1];
              if ( (_QWORD *)*v26 != v9 )
              {
                goto LABEL_39;
              }
              *v26 = v25;
              *(_QWORD *)(v25 + 8) = v26;
              *v9 = 0LL;
LABEL_35:
              DXGADAPTER::UpdateLatencyTolerances(this);
              break;
          }
        }
      }
      else
      {
        v11 = *((int *)v8 - 4);
        v31 = v11 + 1;
        v12 = *((unsigned int *)v8 - 99);
        v32 = 16 * (v11 + 1);
        v13 = *(_QWORD *)(v32 + *((_QWORD *)this + 414));
        if ( *((_BYTE *)this + 3465) )
        {
          v14 = (unsigned __int16)v12 + *((unsigned __int16 *)this + ((unsigned __int64)(unsigned int)v12 >> 16) + 1520);
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            LODWORD(v28) = (unsigned __int16)v12
                         + *((unsigned __int16 *)this + ((unsigned __int64)(unsigned int)v12 >> 16) + 1520);
            McTemplateK0pqx_EtwWriteTransfer(v12, &Dxgk_SetPowerComponentLatencyCB, v5, this, v28, v13);
          }
          v15 = *((_QWORD *)this + 378) + 520LL * v14;
          if ( v13 != *(_QWORD *)(v15 + 368) )
          {
            *(_QWORD *)(v15 + 368) = v13;
            PoFxSetComponentLatency(*((POHANDLE *)this + 379), v14, v13);
          }
        }
        *((_DWORD *)v8 - 4) = v31;
        *(v8 - 1) = a2 + *(_QWORD *)(*((_QWORD *)this + 414) + v32 + 8);
        if ( v31 == *((_DWORD *)v8 - 3) )
        {
          v16 = *v9;
          if ( *(_QWORD **)(*v9 + 8LL) != v9 )
          {
            goto LABEL_39;
          }
          v17 = (_QWORD *)v9[1];
          if ( (_QWORD *)*v17 != v9 )
          {
            goto LABEL_39;
          }
          *v17 = v16;
          *(_QWORD *)(v16 + 8) = v17;
          goto LABEL_19;
        }
      }
    }
  }
  if ( (_QWORD *)*v6 == v6 )
  {
    *((_BYTE *)this + 3460) = 0;
  }
  v18 = *((_QWORD *)this + 366);
  v19 = *(_QWORD *)(*(_QWORD *)(v18 + 736) + 8LL);
  v20 = *(void (__fastcall **)(_QWORD, __int64))(v19 + 864);
  LOBYTE(v19) = *((_BYTE *)this + 3460);
  v20(*(_QWORD *)(v18 + 744), v19);
  if ( v30 )
  {
    v30 = 0;
    *((_QWORD *)this + 437) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( bTracingEnabled )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v21, &Dxgk_LatencyToleranceTimerEnd, v22);
    }
  }
}
