/*
 * XREFs of EtwTraceMessage
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceMessageVa
 */

__int64 __fastcall EtwTraceMessage(void *a1, int a2, signed __int32 *a3, __int16 a4, __int64 a5)
{
  return EtwTraceMessageVa(a1, a2, a3, a4, &a5);
}
