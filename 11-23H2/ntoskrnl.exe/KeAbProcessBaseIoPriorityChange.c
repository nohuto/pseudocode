/*
 * XREFs of KeAbProcessBaseIoPriorityChange
 * Callers:
 *     IoApplyPriorityInfoThread
 *     PspNotifyProcessEffectiveIoLimitChanged
 *     PsSetIoPriorityThread
 * Callees:
 *     KeAbProcessBaseIoPriorityChangeInternal
 */

__int64 __fastcall KeAbProcessBaseIoPriorityChange(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  int v4; // edx

  result = (unsigned int)a2;
  if ( a3 < 2 )
  {
    v4 = 0;
    if ( (int)result < 2 )
    {
      return result;
    }
  }
  else
  {
    if ( a2 >= 2 )
    {
      return result;
    }
    v4 = 1;
  }
  return KeAbProcessBaseIoPriorityChangeInternal(a1, v4);
}
