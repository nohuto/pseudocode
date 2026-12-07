/*
 * XREFs of Uart16550InitializePort
 * Callers:
 *     <none>
 * Callees:
 *     Uart16550InitializePortCommon
 */

char __fastcall Uart16550InitializePort(__int64 a1, __int64 a2, char a3)
{
  *(_WORD *)(a2 + 12) = 0;
  return Uart16550InitializePortCommon(a1, a2, a3, 1, 8u);
}
