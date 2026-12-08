/*
 * XREFs of KeSelectIdealProcessor
 * Callers:
 *     ExpNodeCreateSystemThread
 *     ExpWorkQueueManagerInitialize
 *     KeSelectInitialIdealProcessorForThread
 *     KiAdaptThreadIdealProcessorForProcessIdealSetChange
 *     KiReselectIdealProcessorAfterAffinityChange
 * Callees:
 *     KeGetProcessorIndexFromNumber
 *     KiSelectIdealProcessor
 */

ULONG __fastcall KeSelectIdealProcessor(_GROUP_AFFINITY *a1, _WORD *a2, _QWORD *a3, unsigned int a4)
{
  unsigned __int64 Mask; // r10
  __int64 *v7; // rdx
  unsigned int v8; // eax
  unsigned __int8 v9; // al
  _PROCESSOR_NUMBER ProcNumber; // [rsp+30h] [rbp+8h] BYREF

  Mask = a1->Mask;
  v7 = &KiGroupBlock[4 * a1->Group];
  if ( (a1->Mask & ~v7[3]) != 0 )
  {
    Mask = a1->Mask & ~v7[3];
  }
  if ( a3 )
  {
    if ( (KiCacheAwareScheduling & 4) != 0 )
    {
      v8 = 0;
      if ( a4 )
      {
        while ( (*a3 & Mask) == 0 )
        {
          ++v8;
          ++a3;
          if ( v8 >= a4 )
          {
            goto LABEL_8;
          }
        }
        Mask &= *a3;
      }
    }
  }
LABEL_8:
  v9 = KiSelectIdealProcessor(Mask, *v7, v7[2], *a2);
  ProcNumber = 0;
  *a2 = v9;
  ProcNumber.Group = a1->Group;
  ProcNumber.Number = v9;
  return KeGetProcessorIndexFromNumber(&ProcNumber);
}
