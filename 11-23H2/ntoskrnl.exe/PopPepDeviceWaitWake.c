/*
 * XREFs of PopPepDeviceWaitWake
 * Callers:
 *     PopRequestCompletion
 *     PopRequestPowerIrp
 * Callees:
 *     PopPepUpdateConstraints
 */

void __fastcall PopPepDeviceWaitWake(__int64 a1, char a2)
{
  signed __int32 v2; // eax

  if ( a2 )
  {
    v2 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 128), 0xFFFFFFFF);
  }
  else
  {
    v2 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 128));
  }
  if ( v2 == 1 )
  {
    PopPepUpdateConstraints((unsigned int *)a1, 5, a2);
  }
}
