/*
 * XREFs of PopPluginDevicePower
 * Callers:
 *     PopFxCompleteDevicePowerRequired
 *     PopFxProcessWork
 * Callees:
 *     PopFxBugCheck
 *     PopPepProcessEvent
 *     PopPepUpdateConstraints
 */

char __fastcall PopPluginDevicePower(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // rbx
  signed int v5; // edi
  char result; // al
  int v7; // [rsp+20h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 56);
  if ( a2 )
  {
    v5 = 0;
    if ( *(int *)(v3 + 132) > 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 132), 0xFFFFFFFF) == 1 )
    {
      PopPepUpdateConstraints((unsigned int *)v3, 4, 1);
    }
  }
  else
  {
    v5 = 4;
  }
  result = PopPepProcessEvent(v3, 0LL, v5, 6u, v7, a3);
  if ( result )
  {
    if ( !a3 )
    {
      PopFxBugCheck(0x612uLL, 0LL, 0LL, 0LL);
    }
  }
  return result;
}
