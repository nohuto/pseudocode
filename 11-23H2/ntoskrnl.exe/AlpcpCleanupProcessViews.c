/*
 * XREFs of AlpcpCleanupProcessViews
 * Callers:
 *     LpcExitProcess
 * Callees:
 *     AlpcpDereferenceBlobEx
 *     AlpcpForceUnlinkSecureView
 *     AlpcpReferenceBlob
 *     DbgPrintEx
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

void __fastcall AlpcpCleanupProcessViews(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v2; // rsi
  _QWORD *v3; // r13
  const void *v4; // r12
  unsigned int v5; // r14d
  unsigned __int64 v6; // rbp
  ULONG_PTR v7; // rdi
  unsigned int v8; // eax
  unsigned __int64 v9; // r15
  __int64 v10; // rax
  ULONG_PTR v11; // r12
  _QWORD *v12; // [rsp+60h] [rbp+8h]
  const void *v13; // [rsp+68h] [rbp+10h]

  CurrentThread = KeGetCurrentThread();
  v2 = (_EX_RUNDOWN_REF *)(a1 + 2048);
  v3 = (_QWORD *)(a1 + 2056);
  v4 = 0LL;
  v5 = 0;
  v6 = 0LL;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 2048), 0);
  v12 = v3;
  while ( (_QWORD *)*v3 != v3 )
  {
    v7 = *v3 - 80LL;
    v8 = v5 + 1;
    v9 = 0LL;
    if ( v4 == (const void *)v7 )
    {
      v9 = v6;
    }
    v5 = 0;
    if ( v4 == (const void *)v7 )
    {
      v5 = v8;
    }
    v10 = *v3 - 80LL;
    if ( v4 == (const void *)v7 )
    {
      v10 = (__int64)v4;
    }
    v13 = (const void *)v10;
    v11 = v7 & -(__int64)(AlpcpReferenceBlob(v7) != 0);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v2);
    }
    KeAbPostRelease((ULONG_PTR)v2);
    if ( v9 )
    {
      v6 = v9;
      if ( v5 > 0x64 )
      {
        v3 = v12;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v9 - SharedUserData.InterruptTimeBias > 0x23C34600 )
        {
          DbgPrintEx(0x69u, 0, "ALPC: View @ %p is stuck.\n", v13);
          if ( (_BYTE)KdDebuggerEnabled )
          {
            __debugbreak();
          }
          v5 = 0;
          v6 = 0LL;
        }
      }
    }
    else
    {
      v3 = v12;
      v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    }
    if ( v11 )
    {
      AlpcpForceUnlinkSecureView(v11);
      AlpcpDereferenceBlobEx(v11, 1);
    }
    ExAcquirePushLockExclusiveEx(&v2->Count, 0);
    v4 = v13;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v2);
  }
  KeAbPostRelease((ULONG_PTR)v2);
  KeLeaveCriticalRegion();
}
