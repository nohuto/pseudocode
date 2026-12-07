/*
 * XREFs of SepCreateLogonSessionTrack
 * Callers:
 *     SeInitServerSilo
 *     SepRmCreateLogonSessionWrkr
 *     SepRmDbInitialization
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializePushLock
 *     ExReleaseResourceLite
 *     Feature_2661683513__private_IsEnabledDeviceUsage
 *     KeLeaveCriticalRegionThread
 *     memset
 *     ObCreateHandleRevocationBlock
 *     ObfReferenceObjectWithTag
 *     ObReleaseHandleRevocationBlock
 *     PsGetCurrentServerSilo
 */

__int64 __fastcall SepCreateLogonSessionTrack(__int64 a1)
{
  _EX_RUNDOWN_REF *Pool2; // rax
  _EX_RUNDOWN_REF *v3; // rbx
  int HandleRevocationBlock; // edi
  unsigned __int64 v6; // rcx
  unsigned __int64 *v7; // r15
  struct _KTHREAD *CurrentThread; // rax
  _ERESOURCE *v9; // rbp
  unsigned __int64 v10; // rdi
  PESILO CurrentServerSilo; // rsi

  Pool2 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_PAGED, 0xD8uLL, 'sLeS');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memset(Pool2, 0, 0xD8uLL);
  v3[1].Count = *(unsigned __int64 *)a1;
  v3[3].Count = 1LL;
  if ( (unsigned int)Feature_2661683513__private_IsEnabledDeviceUsage() )
  {
    HandleRevocationBlock = ObCreateHandleRevocationBlock(&v3[22].Count);
    if ( HandleRevocationBlock < 0 )
    {
LABEL_17:
      ExFreePoolWithTag(v3, 0);
      return (unsigned int)HandleRevocationBlock;
    }
  }
  else
  {
    v3[18].Count = 0LL;
    v3[17].Count = (unsigned __int64)&v3[16];
    v3[16].Count = (unsigned __int64)&v3[16];
    ExInitializePushLock(v3 + 19);
  }
  if ( HIDWORD(NlsMbOemCodePageTag) )
  {
    v3[26].Count = (unsigned __int64)&v3[25];
    v3[25].Count = (unsigned __int64)&v3[25];
  }
  v6 = (unsigned __int64)(unsigned int)(1529154084 * *(_DWORD *)a1) >> 28;
  v7 = (unsigned __int64 *)(SepLogonSessions + 8 * v6);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = &SepRmDbLock + (v6 & 3);
  ExAcquireResourceExclusiveLite(v9, 1u);
  v10 = *v7;
  CurrentServerSilo = PsGetCurrentServerSilo();
  while ( v10 )
  {
    if ( CurrentServerSilo == *(PESILO *)(v10 + 184)
      && *(_DWORD *)a1 == *(_DWORD *)(v10 + 8)
      && *(_DWORD *)(a1 + 4) == *(_DWORD *)(v10 + 12) )
    {
      ExReleaseResourceLite(v9);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( (unsigned int)Feature_2661683513__private_IsEnabledDeviceUsage() )
      {
        ObReleaseHandleRevocationBlock((volatile signed __int64 *)v3[22].Count);
      }
      HandleRevocationBlock = -1073741586;
      goto LABEL_17;
    }
    v10 = *(_QWORD *)v10;
  }
  if ( CurrentServerSilo )
  {
    ObfReferenceObjectWithTag(CurrentServerSilo, 'sLeS');
  }
  v3[23].Count = (unsigned __int64)CurrentServerSilo;
  v3->Count = *v7;
  *v7 = (unsigned __int64)v3;
  ExReleaseResourceLite(v9);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return 0LL;
}
