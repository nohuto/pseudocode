/*
 * XREFs of VfPtFreePoolNotification
 * Callers:
 *     ExFreeHeapPool
 *     ExpFreePoolChecks
 * Callees:
 *     VfDeadlockDeleteMemoryRange
 *     VfRemLockDeleteMemoryRange
 *     ViPtLogStackTrace
 */

void __fastcall VfPtFreePoolNotification(unsigned __int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // r8d
  __int128 *v7; // rax

  v5 = 0;
  if ( a3 )
  {
    if ( (VfRuleClasses & 8) != 0 )
    {
      if ( (unsigned int)(DifpPoolTagsSize - 1) <= 9 )
      {
        v7 = &DifpPoolTags;
        while ( *(_DWORD *)v7 != a2 )
        {
          ++v5;
          v7 = (__int128 *)((char *)v7 + 4);
          if ( v5 >= DifpPoolTagsSize )
          {
            goto LABEL_9;
          }
        }
      }
      ViPtLogStackTrace(a4, a2, a3, 1);
    }
LABEL_9:
    if ( (VfRuleClasses & 0x20) != 0 || (VfRuleClasses & 0x10) != 0 || (VfRuleClasses & 0x800) != 0 )
    {
      VfDeadlockDeleteMemoryRange(a1, a3);
      VfRemLockDeleteMemoryRange(a1, a3);
    }
  }
}
