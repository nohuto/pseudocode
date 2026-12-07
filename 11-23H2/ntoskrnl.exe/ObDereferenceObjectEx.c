/*
 * XREFs of ObDereferenceObjectEx
 * Callers:
 *     MiCreateImageOrDataSection
 *     PspClearProcessThreadCidRefs
 * Callees:
 *     ObDereferenceObjectExWithTag
 */

__int64 __fastcall ObDereferenceObjectEx(ULONG_PTR a1, int a2)
{
  return ObDereferenceObjectExWithTag(a1, a2);
}
