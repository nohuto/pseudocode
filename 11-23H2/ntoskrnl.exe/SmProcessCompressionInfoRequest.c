/*
 * XREFs of SmProcessCompressionInfoRequest
 * Callers:
 *     SmQueryStoreInformation
 * Callees:
 *     ?SmStGetStoreStats@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_ST_STATS_LEVEL@@PEAU_ST_STATS@@PEAK@Z
 *     __security_check_cookie
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset
 *     ProbeForWrite
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 *     SmKmStoreReferenceEx
 *     SmKmStoreRefFromStoreIndex
 *     SmpGetProcessPartition
 */

__int64 __fastcall SmProcessCompressionInfoRequest(void *Src, size_t Size, _DWORD *a3, char a4)
{
  size_t v5; // r14
  __int64 v7; // rcx
  __int64 ProcessPartition; // rsi
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v10; // rdi
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rdx
  unsigned int i; // edi
  int v15; // ebx
  int StoreStats; // ebx
  _EX_RUNDOWN_REF *v18; // rax
  unsigned int *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r12
  __int64 v22; // r13
  unsigned int v23; // [rsp+30h] [rbp-698h] BYREF
  __int64 v24; // [rsp+38h] [rbp-690h] BYREF
  __int128 Srca; // [rsp+40h] [rbp-688h] BYREF
  __int128 v26; // [rsp+50h] [rbp-678h]
  __int128 v27; // [rsp+60h] [rbp-668h]
  unsigned __int64 v28; // [rsp+70h] [rbp-658h]
  _DWORD *v29; // [rsp+78h] [rbp-650h]
  _DWORD v30[384]; // [rsp+80h] [rbp-648h] BYREF

  v29 = a3;
  v5 = (unsigned int)Size;
  memset(v30, 0, sizeof(v30));
  v23 = 0;
  v24 = 0LL;
  Srca = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  if ( (((_DWORD)v5 - 40) & 0xFFFFFFF7) != 0 )
  {
    goto LABEL_30;
  }
  if ( a4 )
  {
    if ( v5 - 1 > 0xFFE )
    {
      ProbeForWrite(Src, (unsigned int)v5, 8u);
    }
    else
    {
      if ( ((unsigned __int8)Src & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v7 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)Src < 0x7FFFFFFF0000LL )
      {
        v7 = (__int64)Src;
      }
      *(_BYTE *)v7 = *(_BYTE *)v7;
      *(_BYTE *)(v7 + v5 - 1) = *(_BYTE *)(v7 + v5 - 1);
    }
  }
  memmove(&Srca, Src, v5);
  if ( (unsigned int)(unsigned __int8)Srca - 3 > 1 )
  {
    goto LABEL_28;
  }
  if ( (_DWORD)v5 != 48 && (unsigned __int8)Srca == 4 || (unsigned __int8)Srca == 3 && (_DWORD)v5 != 40 )
  {
LABEL_30:
    v15 = -1073741306;
    goto LABEL_21;
  }
  if ( (Srca & 0xFFFFFF00) != 0 )
  {
LABEL_28:
    v15 = -1073741811;
    goto LABEL_21;
  }
  if ( *((_QWORD *)&v27 + 1) )
  {
    v15 = PsReferencePartitionByHandle(*((unsigned __int64 *)&v27 + 1), 1, a4, 1381068115, &v24);
    if ( v15 < 0 )
    {
      goto LABEL_21;
    }
    ProcessPartition = *(_QWORD *)(v24 + 24);
    if ( !ProcessPartition )
    {
      goto LABEL_37;
    }
  }
  else
  {
    ProcessPartition = SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v10 = (volatile signed __int64 *)(ProcessPartition + 1992);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(ProcessPartition + 1992), 0);
  v11 = *(_QWORD *)(ProcessPartition + 2008);
  if ( !v11 )
  {
    if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(ProcessPartition + 1992));
    }
    KeAbPostRelease(ProcessPartition + 1992);
    KeLeaveCriticalRegion();
LABEL_37:
    v15 = -1073741399;
    goto LABEL_21;
  }
  DWORD1(Srca) = *(_DWORD *)(v11 + 1088);
  *((_QWORD *)&Srca + 1) = *(_QWORD *)(v11 + 1816) << 12;
  if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(ProcessPartition + 1992));
  }
  KeAbPostRelease(ProcessPartition + 1992);
  KeLeaveCriticalRegion();
  v21 = 0LL;
  v22 = 0LL;
  v26 = 0uLL;
  for ( i = 0; i < 0x400; ++i )
  {
    v12 = SmKmStoreReferenceEx(ProcessPartition, i);
    v28 = v12;
    if ( v12 )
    {
      v23 = 1536;
      StoreStats = SMKM_STORE<SM_TRAITS>::SmStGetStoreStats(v12, v13, (__int64)v30, &v23);
      v18 = (_EX_RUNDOWN_REF *)SmKmStoreRefFromStoreIndex(ProcessPartition, *(_DWORD *)(v28 + 6016) & 0x3FF);
      ExReleaseRundownProtection_0(v18 + 1);
      if ( StoreStats >= 0 )
      {
        v19 = &v30[11];
        v20 = 8LL;
        do
        {
          v21 += v30[3] * (unsigned __int64)*v19;
          *((_QWORD *)&v26 + 1) = v21;
          v19 += 2;
          --v20;
        }
        while ( v20 );
        v22 += (unsigned __int64)v30[8] << 12;
        *(_QWORD *)&v26 = v22;
        *(_QWORD *)&v27 = ((unsigned __int64)v30[9] << 12) + v27;
      }
    }
  }
  v15 = 0;
  memmove(Src, &Srca, v5);
  *v29 = v5;
LABEL_21:
  if ( v24 )
  {
    PsDereferencePartition(v24);
  }
  return (unsigned int)v15;
}
