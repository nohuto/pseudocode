/*
 * XREFs of IopAllocateMiniCompletionPacket
 * Callers:
 *     AlpcpSignal
 *     IoAllocateMiniCompletionPacket
 *     IoSetIoCompletionEx2
 *     IoSetIoCompletionEx3
 *     NtReleaseWorkerFactoryWorker
 * Callees:
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     RtlpInterlockedPopEntrySList
 */

_BYTE *__fastcall IopAllocateMiniCompletionPacket(char a1, char a2)
{
  char v3; // bl
  struct _KPRCB *CurrentPrcb; // rbp
  _GENERAL_LOOKASIDE *P; // rdi
  _BYTE *result; // rax
  _GENERAL_LOOKASIDE *L; // rdi
  SIZE_T v8; // rdx
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  v3 = a1;
  ExtendedParameters = 0LL;
  if ( a1 == 4 )
  {
    v8 = 80LL;
  }
  else
  {
    CurrentPrcb = KeGetCurrentPrcb();
    P = CurrentPrcb->PPLookasideList[7].P;
    ++P->TotalAllocates;
    result = RtlpInterlockedPopEntrySList(&P->ListHead);
    if ( result )
    {
      goto LABEL_3;
    }
    ++P->AllocateMisses;
    L = CurrentPrcb->PPLookasideList[7].L;
    ++L->TotalAllocates;
    result = RtlpInterlockedPopEntrySList(&L->ListHead);
    if ( result )
    {
      goto LABEL_3;
    }
    ++L->AllocateMisses;
    v8 = 56LL;
    if ( a2 )
    {
      v3 = 3;
      result = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, 0x38uLL, ' pcI');
      goto LABEL_9;
    }
  }
  ExtendedParameters.PreferredNode = 0;
  *(_BYTE *)&ExtendedParameters.0 = 1;
  result = ExAllocatePool3(POOL_FLAG_NON_PAGED, v8, ' pcI', &ExtendedParameters, 1u);
LABEL_9:
  if ( result )
  {
LABEL_3:
    result[16] = v3;
  }
  return result;
}
