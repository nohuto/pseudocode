/*
 * XREFs of ObpDeleteSymbolicLinkName
 * Callers:
 *     ObpCloseHandle
 *     ObpDeleteNameCheck
 *     ObpMarkDirectoryObjectsTemporary
 *     ObShutdownSystem
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     Feature_2689756474__private_IsEnabledDeviceUsage
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     ObDereferenceObjectDeferDelete
 *     ObFastReplaceObject
 *     PsGetCurrentServerSiloGlobals
 */

void __fastcall ObpDeleteSymbolicLinkName(__int64 a1)
{
  int v1; // eax
  __int64 v3; // r12
  __int64 v4; // r14
  __int64 v5; // r13
  char *CurrentServerSiloGlobals; // rax
  struct _KTHREAD *CurrentThread; // rcx
  char *v8; // rdi
  volatile signed __int64 *v9; // rsi
  void *v10; // rbp
  __int64 v11; // r14
  int v12; // r13d
  __int64 v13; // rcx
  __int64 v14; // r14
  int v15; // r12d
  struct _KTHREAD *v16; // rax
  bool v17; // zf

  v1 = *(_DWORD *)(a1 + 24);
  if ( v1 )
  {
    v3 = (unsigned int)(v1 - 1);
    v4 = a1 - 48 - ObpInfoMaskToOffset[*(_BYTE *)(a1 - 48 + 26) & 3];
    v5 = *(_QWORD *)(*(_QWORD *)v4 + 304LL);
    if ( v5 )
    {
      CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
      CurrentThread = KeGetCurrentThread();
      v8 = CurrentServerSiloGlobals;
      v9 = (volatile signed __int64 *)(CurrentServerSiloGlobals + 120);
      --CurrentThread->SpecialApcDisable;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)CurrentServerSiloGlobals + 15, 0);
      if ( (unsigned int)Feature_2689756474__private_IsEnabledDeviceUsage() )
      {
        v10 = 0LL;
        v11 = *(_QWORD *)(*(_QWORD *)v4 + 304LL);
        if ( v11 )
        {
          v12 = ~(1 << v3);
          *(_DWORD *)(v11 + 256) &= v12;
          *(_BYTE *)(v3 + v11 + 260) = 0;
          v10 = (void *)ObFastReplaceObject((volatile __int64 *)(v11 + 8 * (v3 + 4)), 0LL);
          if ( v11 == (*(_QWORD *)v8 & 0xFFFFFFFFFFFFFFF0uLL) )
          {
            *((_DWORD *)v8 + 2) &= v12;
          }
          else
          {
            --*(_DWORD *)&v8[4 * v3 + 12];
          }
        }
      }
      else
      {
        v13 = (unsigned int)v3;
        v14 = (unsigned int)v3;
        v15 = ~(1 << v3);
        *(_DWORD *)(v5 + 256) &= v15;
        *(_BYTE *)(v13 + v5 + 260) = 0;
        v10 = (void *)ObFastReplaceObject((volatile __int64 *)(v5 + 8 * v13 + 32), 0LL);
        if ( v5 == (*(_QWORD *)v8 & 0xFFFFFFFFFFFFFFF0uLL) )
        {
          *((_DWORD *)v8 + 2) &= v15;
        }
        else
        {
          --*(_DWORD *)&v8[4 * v14 + 12];
        }
      }
      if ( (_InterlockedExchangeAdd64(v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v9);
      }
      KeAbPostRelease((ULONG_PTR)v9);
      v16 = KeGetCurrentThread();
      v17 = v16->SpecialApcDisable++ == -1;
      if ( v17 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v16->ApcState.ApcListHead[0].Flink != &v16->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      if ( v10 )
      {
        ObDereferenceObjectDeferDelete(v10);
      }
    }
    *(_DWORD *)(a1 + 24) = 0;
  }
}
