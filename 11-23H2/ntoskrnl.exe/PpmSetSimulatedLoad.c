/*
 * XREFs of PpmSetSimulatedLoad
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeGetPrcb
 *     KeGetProcessorIndexFromNumber
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

__int64 __fastcall PpmSetSimulatedLoad(PPROCESSOR_NUMBER ProcNumber)
{
  void *v2; // rsi
  __int64 i; // rdx
  unsigned int v4; // r8d
  __int64 v5; // rcx
  __int64 v6; // r10
  __int64 v7; // rbx
  unsigned int v8; // ebx
  ULONG ProcessorIndexFromNumber; // eax
  _BYTE *Pool2; // rax

  v2 = 0LL;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  if ( *(_DWORD *)ProcNumber < 0 )
  {
    for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
    {
      v4 = *(_DWORD *)(i + 296);
      v5 = 0LL;
      if ( v4 )
      {
        v6 = *(_QWORD *)(i + 312);
        while ( *(_DWORD *)(v6 + 144 * v5 + 16) != 1
             || *(_DWORD *)(v6 + 144 * v5 + 20) != (*(_DWORD *)ProcNumber & 0x7FFFFFFF) )
        {
          v5 = (unsigned int)(v5 + 1);
          if ( (unsigned int)v5 >= v4 )
          {
            goto LABEL_10;
          }
        }
        v7 = *(_QWORD *)(v6 + 144 * v5);
        if ( v7 )
        {
          goto LABEL_16;
        }
      }
LABEL_10:
      ;
    }
    goto LABEL_12;
  }
  if ( ProcNumber->Reserved
    || (ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(ProcNumber), ProcessorIndexFromNumber == -1) )
  {
LABEL_12:
    v8 = -1073741811;
    goto LABEL_19;
  }
  v7 = KeGetPrcb(ProcessorIndexFromNumber) + 33968;
LABEL_16:
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 2uLL, 'pMPP');
  if ( Pool2 )
  {
    *Pool2 = ProcNumber[1].Group;
    Pool2[1] = HIBYTE(ProcNumber[1].Group);
    v2 = *(void **)(v7 + 24);
    *(_QWORD *)(v7 + 24) = Pool2;
    v8 = 0;
  }
  else
  {
    v8 = -1073741670;
  }
LABEL_19:
  PpmReleaseLock(&PpmPerfPolicyLock);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'pMPP');
  }
  return v8;
}
