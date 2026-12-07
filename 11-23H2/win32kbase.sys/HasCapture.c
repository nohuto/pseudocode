/*
 * XREFs of HasCapture
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::GetMouseProcessor
 */

char __fastcall HasCapture(__int64 a1)
{
  __int64 MouseProcessor; // rax
  char v2; // cl

  MouseProcessor = anonymous_namespace_::GetMouseProcessor(a1);
  if ( !MouseProcessor )
  {
    return 0;
  }
  v2 = 1;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(MouseProcessor + 3696), 1, 1) )
  {
    return 0;
  }
  return v2;
}
