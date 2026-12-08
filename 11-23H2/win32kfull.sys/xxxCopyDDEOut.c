/*
 * XREFs of ?xxxCopyDDEOut@@YAPEAXPEAUtagINTDDEINFO@@PEAPEAX@Z
 * Callers:
 *     xxxDDETrackGetMessageHook
 * Callees:
 *     xxxClientCopyDDEOut1
 */

void *__fastcall xxxCopyDDEOut(struct tagINTDDEINFO *a1, void **a2)
{
  void *result; // rax

  result = (void *)xxxClientCopyDDEOut1((__int64)a1);
  if ( result )
  {
    if ( a2 )
    {
      *a2 = (void *)*((_QWORD *)a1 + 3);
    }
  }
  return result;
}
