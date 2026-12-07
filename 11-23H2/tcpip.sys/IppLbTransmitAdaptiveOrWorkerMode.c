/*
 * XREFs of IppLbTransmitAdaptiveOrWorkerMode
 * Callers:
 *     IppLbTransmitStackCallout
 *     IppLbTransmitWorker
 * Callees:
 *     IppLbIndicatePackets
 *     memset
 */

void __fastcall IppLbTransmitAdaptiveOrWorkerMode(__int64 *Context, _IO_WORKITEM *a2, KIRQL a3)
{
  char v5; // bp
  char v6; // r13
  char v7; // al
  int *v8; // rbx
  int v9; // eax
  _QWORD *v10; // r12
  __int64 v11; // r8
  unsigned int v12; // r15d
  _QWORD *v13; // rax
  _DWORD *v14; // rcx
  bool v15; // zf
  int *v16; // rbx
  int v17; // eax
  __int64 v18; // rcx
  char v19; // cl
  _DWORD *v20; // rcx
  bool v21; // zf
  __int128 v22; // [rsp+20h] [rbp-58h]
  __int128 v23; // [rsp+30h] [rbp-48h] BYREF

  v5 = 0;
  v6 = 0;
  do
  {
    v7 = *((_BYTE *)Context + 28);
    if ( (v7 & 1) != 0 && v6 == 2 )
    {
      *((_BYTE *)Context + 28) = v7 & 0xFE;
      IoQueueWorkItem(a2, IppLbTransmitWorker, HyperCriticalWorkQueue, Context);
      *((_BYTE *)Context + 28) |= 2u;
      return;
    }
    v8 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v9 = *v8;
    if ( *v8 )
    {
      if ( v9 == 1 )
      {
        ++v8[32];
      }
      else if ( v9 == 2 )
      {
        ++v8[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v8 + 2)) )
      {
        *((_QWORD *)v8 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *v8 = 2;
        memset(v8 + 4, 0, 0x60uLL);
      }
      else
      {
        *v8 = 1;
        memset(v8 + 8, 0, 0x60uLL);
        v8[32] = 1;
      }
      v8[28] = 1;
    }
    v10 = (_QWORD *)Context[1];
    Context[1] = 0LL;
    Context[2] = (__int64)(Context + 1);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)Context);
    while ( 1 )
    {
      v12 = 1;
      v13 = v10;
      do
      {
        if ( !*v13 )
        {
          break;
        }
        ++v12;
        v13 = (_QWORD *)*v13;
      }
      while ( v12 < 0x20 );
      *(_QWORD *)&v22 = v10;
      v10 = (_QWORD *)*v13;
      *v13 = 0LL;
      *((_QWORD *)&v22 + 1) = v13;
      if ( !v5 )
      {
        goto LABEL_34;
      }
      v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v14 == 1 )
      {
        v15 = v14[32]-- == 1;
        goto LABEL_22;
      }
      if ( *v14 == 2 )
      {
        v15 = v14[28]-- == 1;
LABEL_22:
        if ( v15 )
        {
          *v14 = 0;
        }
      }
      KeLowerIrql(a3);
      a3 = KfRaiseIrql(2u);
      v16 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v17 = *v16;
      if ( *v16 )
      {
        if ( v17 == 1 )
        {
          ++v16[32];
        }
        else if ( v17 == 2 )
        {
          ++v16[28];
        }
      }
      else
      {
        if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v16 + 2)) )
        {
          *((_QWORD *)v16 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *v16 = 2;
          memset(v16 + 4, 0, 0x60uLL);
        }
        else
        {
          *v16 = 1;
          memset(v16 + 8, 0, 0x60uLL);
          v16[32] = 1;
        }
        v16[28] = 1;
      }
      v5 = 0;
LABEL_34:
      v18 = Context[5];
      v23 = v22;
      IppLbIndicatePackets(v18, (__int64 ***)&v23, v11);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Context);
      *((_DWORD *)Context + 6) -= v12;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)Context);
      if ( !v10 )
      {
        break;
      }
      v5 = 1;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Context);
    v19 = v6 + 1;
    if ( (*((_BYTE *)Context + 28) & 1) == 0 )
    {
      v19 = v6;
    }
    v6 = v19;
    if ( Context[1] )
    {
      v5 = 1;
    }
    v20 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v20 == 1 )
    {
      v21 = v20[32]-- == 1;
LABEL_44:
      if ( v21 )
      {
        *v20 = 0;
      }
    }
    else if ( *v20 == 2 )
    {
      v21 = v20[28]-- == 1;
      goto LABEL_44;
    }
  }
  while ( Context[1] );
}
