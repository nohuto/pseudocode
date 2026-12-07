/*
 * XREFs of TpAdjustBindingCount
 * Callers:
 *     RtlpTpIoDllProcessUnloads
 *     TpAllocJobNotification
 *     TpBindFileToDirect
 *     TppAllocAlpcCompletion
 *     TppAlpcpFree
 *     TppDestroyTimer
 *     TppInitializeTimer
 *     TppIopFree
 *     TppJobpFree
 * Callees:
 *     NtSetInformationWorkerFactory
 */

void __fastcall TpAdjustBindingCount(__int64 a1, unsigned int a2)
{
  int v2; // eax
  int v3; // r8d
  int v4; // eax
  void *v5; // rcx
  int WorkerFactoryInformation; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v2 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 432), a2);
    v3 = v2 + a2;
    if ( v2 > 0 )
    {
      if ( v3 > 0 )
      {
        return;
      }
      v4 = -1;
LABEL_7:
      v5 = *(void **)(a1 + 56);
      WorkerFactoryInformation = v4;
      NtSetInformationWorkerFactory(v5, WorkerFactoryBindingCount, &WorkerFactoryInformation, 4u);
      return;
    }
    if ( v3 > 0 )
    {
      v4 = 1;
      goto LABEL_7;
    }
  }
}
