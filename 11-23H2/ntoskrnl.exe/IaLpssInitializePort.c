/*
 * XREFs of IaLpssInitializePort
 * Callers:
 *     <none>
 * Callees:
 *     Uart16550InitializePortCommon
 */

char __fastcall IaLpssInitializePort(__int64 a1, __int64 a2)
{
  char result; // al
  __int64 v4; // rdx

  *(_WORD *)(a2 + 12) = 0;
  result = Uart16550InitializePortCommon(a1, a2, 1, 1, 8u);
  if ( result )
  {
    v4 = *(_QWORD *)a2;
    IaLpssPmcsr = *(_QWORD *)a2 + 4228LL;
    IaLpssCmdStatus = v4 + 4100;
  }
  return result;
}
