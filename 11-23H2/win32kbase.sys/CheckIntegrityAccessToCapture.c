/*
 * XREFs of CheckIntegrityAccessToCapture
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::GetMouseProcessor
 *     _anonymous_namespace_::ValidateUIPI
 */

__int64 __fastcall CheckIntegrityAccessToCapture(__int64 a1)
{
  __int64 MouseProcessor; // rax
  unsigned int v3; // edi

  MouseProcessor = anonymous_namespace_::GetMouseProcessor(a1);
  if ( !MouseProcessor )
  {
    return 0;
  }
  v3 = 1;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(MouseProcessor + 3696), 1, 1)
    || !anonymous_namespace_::ValidateUIPI(a1, (_DWORD *)(MouseProcessor + 3576)) )
  {
    return 0;
  }
  return v3;
}
