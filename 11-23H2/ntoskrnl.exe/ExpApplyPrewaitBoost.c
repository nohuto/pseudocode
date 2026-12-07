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

__int64 __fastcall ExpApplyPrewaitBoost(__int64 a1, __int64 a2)
{
  int BaseIoPriorityThread; // eax
  int v3; // r8d
  __int64 v4; // r10
  __int64 v5; // r11
  unsigned int v6; // r9d
  __int64 result; // rax
  int v8; // ecx
  int v9; // edx

  BaseIoPriorityThread = PsGetBaseIoPriorityThread((__int64)KeGetCurrentThread(), a2, 0LL);
  if ( (BaseIoPriorityThread < 2 && (struct _KTHREAD *)v5 == KeGetCurrentThread() && *(_DWORD *)(v5 + 1440) != v3
     || BaseIoPriorityThread > 1)
    && (*(_BYTE *)(v4 + 26) & 4) == 0 )
  {
    v3 = 4;
  }
  v6 = *(unsigned __int16 *)(v4 + 26);
  result = (unsigned int)*(char *)(v5 + 195);
  v8 = v3 | 2;
  if ( (v6 & 2) != 0 )
  {
    v8 = v3;
  }
  v9 = v8 | 0xFF00;
  if ( (int)result <= (int)(v6 >> 8) )
  {
    v9 = v8;
  }
  if ( v9 )
  {
    return ExpApplyPriorityBoost(v4, v9, v5);
  }
  return result;
}
