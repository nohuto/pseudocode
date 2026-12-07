/*
 * XREFs of ?NotifyContextCreation@DXGADAPTER@@QEAAXPEAVDXGCONTEXT@@EI@Z
 * Callers:
 *     ?DestroyContext@DXGCONTEXT@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 *     ?NotifyProcessFreeze@DXGDEVICE@@QEAAXXZ
 *     ?NotifyProcessThaw@DXGDEVICE@@QEAAXXZ
 * Callees:
 *     ?SetPowerComponentLatencyCB@DXGADAPTER@@QEAAXI_K@Z
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall DXGADAPTER::NotifyContextCreation(DXGADAPTER *this, struct DXGCONTEXT *a2, char a3, int a4)
{
  unsigned int i; // ebp
  __int64 v9; // rsi
  signed __int32 v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  unsigned int v14; // edx
  _QWORD *v15; // rsi
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx
  void (__fastcall *v20)(_QWORD, __int64); // rax
  unsigned int v21; // edx
  __int64 *v22; // rsi
  __int64 v23; // rax
  __int64 **v24; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  char v26; // [rsp+48h] [rbp-30h]

  if ( *((_DWORD *)a2 + 36) != 2 && (*((_DWORD *)a2 + 101) & 8) == 0 )
  {
    for ( i = 0; i < *((_DWORD *)this + 792); ++i )
    {
      v9 = *((_QWORD *)this + 378) + 520LL * i;
      if ( *(_DWORD *)(v9 + 208)
        || (a4 != *(_DWORD *)(v9 + 212) || *((_DWORD *)a2 + 100) != *(unsigned __int16 *)(v9 + 6))
        && !*(_BYTE *)(v9 + 358) )
      {
        continue;
      }
      v26 = 0;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 436, &LockHandle);
      *((_QWORD *)this + 437) = KeGetCurrentThread();
      v11 = *(_DWORD *)(v9 + 416);
      v26 = 1;
      if ( a3 )
      {
        v12 = v11 + 1;
        *(_DWORD *)(v9 + 416) = v12;
        if ( v12 == 1 )
        {
          v14 = *(_DWORD *)(v9 + 4);
          *(_DWORD *)(v9 + 384) = 0;
          DXGADAPTER::SetPowerComponentLatencyCB(this, v14, **((_QWORD **)this + 414));
          if ( *(int *)(v9 + 388) > 0 )
          {
            *(_QWORD *)(v9 + 392) = SharedUserData.TickCountQuad;
            *(_QWORD *)(v9 + 392) = SharedUserData.TickCountQuad + *(_QWORD *)(*((_QWORD *)this + 414) + 8LL);
            v15 = (_QWORD *)(v9 + 400);
            if ( !*v15 )
            {
              v16 = (_QWORD *)((char *)this + 3472);
              v17 = *((_QWORD *)this + 434);
              if ( *(DXGADAPTER **)(v17 + 8) != (DXGADAPTER *)((char *)this + 3472) )
              {
                goto LABEL_34;
              }
              *v15 = v17;
              v15[1] = v16;
              *(_QWORD *)(v17 + 8) = v15;
              *v16 = v15;
            }
            if ( !*((_BYTE *)this + 3460) )
            {
              v18 = *((_QWORD *)this + 366);
              *((_BYTE *)this + 3460) = 1;
              v19 = *(_QWORD *)(*(_QWORD *)(v18 + 736) + 8LL);
              v20 = *(void (__fastcall **)(_QWORD, __int64))(v19 + 864);
              LOBYTE(v19) = 1;
              v20(*(_QWORD *)(v18 + 744), v19);
            }
          }
          goto LABEL_26;
        }
      }
      else
      {
        v13 = v11 - 1;
        *(_DWORD *)(v9 + 416) = v13;
        if ( !v13 )
        {
          v21 = *(_DWORD *)(v9 + 4);
          *(_DWORD *)(v9 + 384) = 2;
          DXGADAPTER::SetPowerComponentLatencyCB(this, v21, *(_QWORD *)(*((_QWORD *)this + 414) + 32LL));
          v22 = (__int64 *)(v9 + 400);
          v23 = *v22;
          if ( *v22 )
          {
            if ( *(__int64 **)(v23 + 8) != v22 || (v24 = (__int64 **)v22[1], *v24 != v22) )
            {
LABEL_34:
              __fastfail(3u);
            }
            *v24 = (__int64 *)v23;
            *(_QWORD *)(v23 + 8) = v24;
            *v22 = 0LL;
          }
LABEL_26:
          if ( !v26 )
          {
            continue;
          }
        }
      }
      v26 = 0;
      *((_QWORD *)this + 437) = 0LL;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( a3 )
    {
      v10 = _InterlockedIncrement((volatile signed __int32 *)this + 795);
    }
    else
    {
      v10 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 795, 0xFFFFFFFF);
    }
    if ( v10 == 1 )
    {
      if ( *((_QWORD *)this + 379) )
      {
        DXGADAPTER::UpdateLatencyTolerances(this);
      }
    }
  }
}
