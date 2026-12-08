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

unsigned __int8 __fastcall KiSetDebuggerOwner(struct _KPRCB *a1)
{
  unsigned __int8 result; // al
  struct _KPRCB *v2; // rdx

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
    v2 = (struct _KPRCB *)qword_140D20988;
    if ( a1->Number )
    {
      v2 = (struct _KPRCB *)KiProcessorBlock[0];
    }
  }
  KiFreezeStallOwner = (__int64)v2;
  _InterlockedExchange64(&KiDebuggerOwner, (__int64)a1);
  return result;
}
