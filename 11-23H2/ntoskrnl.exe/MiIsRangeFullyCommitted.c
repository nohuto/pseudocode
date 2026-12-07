/*
 * XREFs of MiIsRangeFullyCommitted
 * Callers:
 *     MmProtectVirtualMemory
 *     MmSecureVirtualMemoryAgainstWrites
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiGetProtoPteAddress
 *     MiReadPteShadow
 */

__int64 __fastcall MiIsRangeFullyCommitted(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 *ProtoPteAddress; // rbx
  __int64 v6; // r14
  struct _KTHREAD *CurrentThread; // rbp
  unsigned int v8; // r15d
  __int64 v9; // rsi
  volatile signed __int64 *v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // r11
  __int64 v13; // r10
  unsigned __int64 v14; // r9
  __int64 PteShadow; // rax
  __int64 v16; // rdx
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v19; // rcx
  __int64 v20; // [rsp+60h] [rbp+8h] BYREF
  __int64 v21; // [rsp+68h] [rbp+10h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  ProtoPteAddress = (__int64 *)MiGetProtoPteAddress(a1, a2 >> 12, 2, &v20);
  if ( !ProtoPteAddress )
  {
    return 0LL;
  }
  v6 = MiGetProtoPteAddress(a1, a3 >> 12, 2, &v21);
  if ( !v6 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v8 = 1;
  v9 = ***(_QWORD ***)(a1 + 72);
  --CurrentThread->SpecialApcDisable;
  v10 = (volatile signed __int64 *)(v9 + 40);
  v11 = KeAbPreAcquire(v10, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v10, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v10, 0LL, v11, v10);
  }
  if ( v11 )
  {
    *(_BYTE *)(v11 + 18) = 1;
  }
  v12 = v21;
  v13 = v20;
  while ( 1 )
  {
    if ( v13 == v12 )
    {
      v14 = v6;
    }
    else
    {
      v14 = *(_QWORD *)(v13 + 8) + 8LL * (unsigned int)(*(_DWORD *)(v13 + 44) - 1);
    }
    if ( (unsigned __int64)ProtoPteAddress <= v14 )
    {
      while ( 1 )
      {
        PteShadow = *ProtoPteAddress;
        if ( (unsigned __int64)ProtoPteAddress >= 0xFFFFF6FB7DBED000uLL
          && (unsigned __int64)ProtoPteAddress <= 0xFFFFF6FB7DBED7F8uLL )
        {
          PteShadow = MiReadPteShadow((unsigned __int64)ProtoPteAddress, *ProtoPteAddress);
        }
        if ( !PteShadow )
        {
          break;
        }
        if ( (unsigned __int64)++ProtoPteAddress > v14 )
        {
          goto LABEL_14;
        }
      }
      v8 = 0;
    }
LABEL_14:
    if ( v13 == v12 )
    {
      break;
    }
    v13 = *(_QWORD *)(v13 + 16);
    v20 = v13;
    ProtoPteAddress = *(__int64 **)(v13 + 8);
    if ( !ProtoPteAddress )
    {
      v8 = 0;
      break;
    }
  }
  if ( _InterlockedCompareExchange64(v10, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)v10);
  }
  KeAbPostRelease((ULONG_PTR)v10);
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    v19 = &CurrentThread->152;
    if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v19->ApcState.ApcListHead[0].Flink != v19 )
    {
      KiCheckForKernelApcDelivery(v19, v16);
    }
  }
  return v8;
}
