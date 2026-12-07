/*
 * XREFs of SepSetTokenClaims
 * Callers:
 *     SepCreateTokenEx
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     SepCompareClaimAttributes
 *     SepCreateClaimAttributes
 *     SepDeleteClaimAttributes
 */

__int64 __fastcall SepSetTokenClaims(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char *a5)
{
  char v6; // bp
  __int64 result; // rax
  unsigned int v8; // r14d
  PVOID v9; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v11; // rcx
  __int64 v12; // rsi
  PVOID P[3]; // [rsp+30h] [rbp-18h] BYREF

  P[0] = 0LL;
  v6 = 0;
  result = SepCreateClaimAttributes(P, a2, a3, a4, a5);
  v8 = result;
  if ( (int)result >= 0 )
  {
    v9 = P[0];
    if ( !P[0] )
    {
      *(_QWORD *)(a1 + 1096) = 0LL;
      return result;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 216) + 112LL) )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(a1 + 216) + 104LL), 0);
      v11 = *(_QWORD *)(a1 + 216);
      if ( !*(_QWORD *)(v11 + 112) )
      {
        v6 = 1;
        *(PVOID *)(v11 + 112) = P[0];
      }
      v12 = *(_QWORD *)(a1 + 216);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 104), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v12 + 104));
      }
      KeAbPostRelease(v12 + 104);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      v9 = P[0];
      if ( v6 )
      {
        goto LABEL_13;
      }
    }
    if ( SepCompareClaimAttributes((__int64)v9, *(_QWORD *)(*(_QWORD *)(a1 + 216) + 112LL)) )
    {
LABEL_13:
      *(_QWORD *)(a1 + 1096) = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 112LL);
      if ( !v6 )
      {
        SepDeleteClaimAttributes(v9);
      }
    }
    else
    {
      *(_DWORD *)(a1 + 200) |= 0x8000u;
      *(_QWORD *)(a1 + 1096) = v9;
    }
  }
  return v8;
}
