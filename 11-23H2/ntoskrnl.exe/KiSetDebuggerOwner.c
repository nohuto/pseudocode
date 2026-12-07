/*
 * XREFs of KiSetDebuggerOwner
 * Callers:
 *     KeBugCheck2
 *     KeFreezeExecution
 *     KeSwitchFrozenProcessor
 *     KiBugCheckRecoveryFreezeOtherProcessors
 *     KiFreezeTargetExecution
 *     KiSendThawExecution
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall KiSetDebuggerOwner(__int64 a1)
{
  volatile unsigned __int8 result; // al
  __int64 v2; // rdx

  result = KiDebuggerIsStallOwner;
  if ( KiDebuggerIsStallOwner
    || !a1
    || (result = KeNumberProcessors_0, (_DWORD)KeNumberProcessors_0 == 1)
    || (result = SharedUserData.QpcBypassEnabled) != 0 )
  {
    v2 = a1;
  }
  else
  {
    v2 = qword_140D20988;
    if ( *(_DWORD *)(a1 + 36) )
    {
      v2 = KiProcessorBlock[0];
    }
  }
  KiFreezeStallOwner = v2;
  _InterlockedExchange64(&KiDebuggerOwner, a1);
  return result;
}
