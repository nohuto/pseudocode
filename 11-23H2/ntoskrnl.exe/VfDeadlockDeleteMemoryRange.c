/*
 * XREFs of VfDeadlockDeleteMemoryRange
 * Callers:
 *     VfDriverUnloadImage
 *     VfFreeMemoryNotification
 *     VfPtFreePoolNotification
 * Callees:
 *     ViDeadlockCanProceed
 *     ViDeadlockRemoveMemoryRangeResources
 *     ViDeadlockRemoveMemoryRangeThreads
 */

void __fastcall VfDeadlockDeleteMemoryRange(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // r8
  __int64 v7; // r14
  unsigned __int64 v8; // rbx

  if ( ViDeadlockCanProceed(0LL) )
  {
    v4 = a1 + a2;
    v5 = a1;
    v6 = ((a1 & 0xFFF) + a2 + 4095) >> 12;
    if ( (_DWORD)v6 )
    {
      v7 = (unsigned int)v6;
      do
      {
        v8 = v4;
        if ( v5 + 4096 <= v4 )
        {
          v8 = v5 + 4096;
        }
        ViDeadlockRemoveMemoryRangeResources(v5, v8, a1, v4);
        ViDeadlockRemoveMemoryRangeThreads(v5, v8, a1, v4);
        v5 = v8;
        --v7;
      }
      while ( v7 );
    }
  }
}
