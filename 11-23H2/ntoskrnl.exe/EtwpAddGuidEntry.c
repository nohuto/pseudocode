/*
 * XREFs of EtwpAddGuidEntry
 * Callers:
 *     EtwpAddGuidEntry
 *     EtwpEnableGuid
 *     EtwpFindOrCreateGuidEntry
 * Callees:
 *     EtwpAddGuidEntry
 *     EtwpAllocGuidEntry
 *     EtwpFindGuidEntryByGuid
 *     EtwpFreeGuidEntry
 *     EtwpReferenceGuidEntry
 *     EtwpUnreferenceGuidEntry
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleasePushLockEx
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

char *__fastcall EtwpAddGuidEntry(__int64 a1, unsigned int *a2, int a3)
{
  __int64 v3; // rsi
  _QWORD *GuidEntryByGuid; // rbp
  char *v7; // rdi
  __int64 v8; // r14
  ULONG_PTR *v9; // r15
  struct _KTHREAD *v10; // rax
  _EX_RUNDOWN_REF *v11; // r14
  ULONG_PTR i; // rsi
  __int64 v13; // rcx
  ULONG_PTR v14; // rax
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  char **v21; // rcx

  v3 = a3;
  GuidEntryByGuid = 0LL;
  v7 = EtwpAllocGuidEntry(a1, a2);
  if ( !v7 )
  {
    return 0LL;
  }
  if ( a1 == EtwpHostSiloState
    || (GuidEntryByGuid = EtwpFindGuidEntryByGuid(EtwpHostSiloState, (GUID *)a2, v3)) != 0LL
    || (GuidEntryByGuid = EtwpAddGuidEntry(EtwpHostSiloState, a2, v3)) != 0LL )
  {
    v8 = 56LL * (((unsigned __int8)*a2 ^ (unsigned __int8)(a2[1] ^ a2[2] ^ a2[3])) & 0x3F) + a1 + 464;
    v9 = (ULONG_PTR *)(v8 + 16 * v3);
    if ( GuidEntryByGuid )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockExclusiveEx(GuidEntryByGuid + 51, 0);
      v17 = GuidEntryByGuid + 2;
      GuidEntryByGuid[52] = KeGetCurrentThread();
      v18 = v7 + 16;
      *((_QWORD *)v7 + 50) = GuidEntryByGuid;
      v19 = GuidEntryByGuid[2];
      if ( *(_QWORD **)(v19 + 8) != GuidEntryByGuid + 2 )
      {
        goto LABEL_32;
      }
      *v18 = v19;
      *((_QWORD *)v7 + 3) = v17;
      *(_QWORD *)(v19 + 8) = v18;
      *v17 = v18;
    }
    v10 = KeGetCurrentThread();
    v11 = (_EX_RUNDOWN_REF *)(v8 + 48);
    --v10->KernelApcDisable;
    ExAcquirePushLockExclusiveEx(&v11->Count, 0);
    for ( i = *v9; ; i = *(_QWORD *)i )
    {
      if ( (ULONG_PTR *)i == v9 )
      {
        goto LABEL_10;
      }
      v13 = *(_QWORD *)a2 - *(_QWORD *)(i + 40);
      if ( *(_QWORD *)a2 == *(_QWORD *)(i + 40) )
      {
        v13 = *((_QWORD *)a2 + 1) - *(_QWORD *)(i + 48);
      }
      if ( !v13 && EtwpReferenceGuidEntry(i) )
      {
        break;
      }
    }
    if ( i )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v11);
      }
      KeAbPostRelease((ULONG_PTR)v11);
      KeLeaveCriticalRegion();
      if ( !GuidEntryByGuid )
      {
        goto LABEL_20;
      }
      v20 = *((_QWORD *)v7 + 2);
      if ( *(char **)(v20 + 8) == v7 + 16 )
      {
        v21 = (char **)*((_QWORD *)v7 + 3);
        if ( *v21 == v7 + 16 )
        {
          *v21 = (char *)v20;
          *(_QWORD *)(v20 + 8) = v21;
          *((_QWORD *)v7 + 50) = 0LL;
LABEL_30:
          GuidEntryByGuid[52] = 0LL;
          ExReleasePushLockEx(GuidEntryByGuid + 51, 0LL);
          KeLeaveCriticalRegion();
          if ( !v7 )
          {
            return (char *)i;
          }
          EtwpUnreferenceGuidEntry(GuidEntryByGuid);
LABEL_20:
          --*((_QWORD *)v7 + 4);
          EtwpFreeGuidEntry(v7);
          return (char *)i;
        }
      }
    }
    else
    {
LABEL_10:
      v14 = *v9;
      if ( *(ULONG_PTR **)(*v9 + 8) == v9 )
      {
        *(_QWORD *)v7 = v14;
        i = (ULONG_PTR)v7;
        *((_QWORD *)v7 + 1) = v9;
        *(_QWORD *)(v14 + 8) = v7;
        *v9 = (ULONG_PTR)v7;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(v11);
        }
        KeAbPostRelease((ULONG_PTR)v11);
        KeLeaveCriticalRegion();
        v7 = 0LL;
        if ( !GuidEntryByGuid )
        {
          return (char *)i;
        }
        goto LABEL_30;
      }
    }
LABEL_32:
    __fastfail(3u);
  }
  --*((_QWORD *)v7 + 4);
  EtwpFreeGuidEntry(v7);
  return 0LL;
}
