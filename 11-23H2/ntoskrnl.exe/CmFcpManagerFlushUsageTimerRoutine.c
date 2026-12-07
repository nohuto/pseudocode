/*
 * XREFs of CmFcpManagerFlushUsageTimerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     CmpWorkItemQueueWork
 */

void __fastcall CmFcpManagerFlushUsageTimerRoutine(PEX_TIMER Timer, PVOID Context)
{
  signed __int32 v2; // eax
  unsigned int v3; // r8d

  do
  {
    v2 = *((_DWORD *)Context + 424);
    v3 = v2 & 0xFFFFFFED | 0x10;
    if ( (v2 & 1) == 0 )
    {
      v3 = *((_DWORD *)Context + 424) & 0xFFFFFFFD;
    }
  }
  while ( v2 != _InterlockedCompareExchange((volatile signed __int32 *)Context + 424, v3, v2) );
  CmpWorkItemQueueWork((PWORK_QUEUE_ITEM)Context + 47);
}
