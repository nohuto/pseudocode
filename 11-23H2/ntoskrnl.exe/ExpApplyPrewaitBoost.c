/*
 * XREFs of ExpApplyPrewaitBoost
 * Callers:
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireResourceExclusiveLite
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 * Callees:
 *     ExpApplyPriorityBoost
 *     PsGetBaseIoPriorityThread
 */

__int64 ExpApplyPrewaitBoost()
{
  int BaseIoPriorityThread; // eax
  int v1; // r8d
  __int64 v2; // r10
  __int64 v3; // r11
  unsigned int v4; // r9d
  __int64 result; // rax
  int v6; // ecx
  int v7; // edx

  BaseIoPriorityThread = PsGetBaseIoPriorityThread((__int64)KeGetCurrentThread());
  if ( (BaseIoPriorityThread < 2 && (struct _KTHREAD *)v3 == KeGetCurrentThread() && *(_DWORD *)(v3 + 1440) != v1
     || BaseIoPriorityThread > 1)
    && (*(_BYTE *)(v2 + 26) & 4) == 0 )
  {
    v1 = 4;
  }
  v4 = *(unsigned __int16 *)(v2 + 26);
  result = (unsigned int)*(char *)(v3 + 195);
  v6 = v1 | 2;
  if ( (v4 & 2) != 0 )
  {
    v6 = v1;
  }
  v7 = v6 | 0xFF00;
  if ( (int)result <= (int)(v4 >> 8) )
  {
    v7 = v6;
  }
  if ( v7 )
  {
    return ExpApplyPriorityBoost(v2, v7, v3);
  }
  return result;
}
