/*
 * XREFs of AslpFileLargeMapDelete
 * Callers:
 *     AslpFileLargeEnsureLargeFileMapping
 *     AslpFileLargeMapCreate
 * Callees:
 *     AslFree
 *     AslpFilePartialViewFree
 */

BOOLEAN __fastcall AslpFileLargeMapDelete(_QWORD **a1)
{
  _QWORD *v1; // rbx
  void *v3; // rcx
  BOOLEAN result; // al

  if ( a1 )
  {
    v1 = *a1;
    if ( *a1 )
    {
      AslpFilePartialViewFree((__int64)(v1 + 5));
      AslpFilePartialViewFree((__int64)(v1 + 2));
      v3 = (void *)v1[1];
      if ( v3 )
      {
        ZwClose(v3);
      }
      result = AslFree(NtCurrentPeb()->ProcessHeap, v1);
      *a1 = 0LL;
    }
  }
  return result;
}
