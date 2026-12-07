/*
 * XREFs of Uart16550MmInitializePort
 * Callers:
 *     <none>
 * Callees:
 *     Uart16550InitializePortCommon
 */

char __fastcall Uart16550MmInitializePort(__int64 a1, __int64 a2, char a3, char a4, unsigned __int8 a5)
{
  *(_WORD *)(a2 + 12) = 1;
  return Uart16550InitializePortCommon(a1, a2, a3, a4, a5);
}
