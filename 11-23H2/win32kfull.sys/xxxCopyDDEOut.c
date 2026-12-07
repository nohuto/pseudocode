/*
 * XREFs of ?xxxCopyDDEOut@@YAPEAXPEAUtagINTDDEINFO@@PEAPEAX@Z
 * Callers:
 *     xxxDDETrackGetMessageHook
 * Callees:
 *     xxxClientCopyDDEOut1
 */

void *__fastcall xxxCopyDDEOut(struct tagINTDDEINFO *a1, void **a2, __int64 a3, __int64 a4)
{
  void *result; // rax

  result = (void *)xxxClientCopyDDEOut1((__int64)a1, (__int64)a2, a3, a4);
  if ( result )
  {
    if ( a2 )
    {
      *a2 = (void *)*((_QWORD *)a1 + 3);
    }
  }
  return result;
}
