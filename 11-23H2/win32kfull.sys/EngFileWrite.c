/*
 * XREFs of EngFileWrite
 * Callers:
 *     <none>
 * Callees:
 *     _CtxDoFileIo
 */

NTSTATUS __fastcall EngFileWrite(_FILE_OBJECT *a1, void *a2, ULONG a3, ULONG *a4)
{
  ULONG v5; // ebx
  NTSTATUS result; // eax

  v5 = a3;
  result = CtxDoFileIo((__int64)a1, a1, a2, a3);
  if ( result < 0 )
  {
    v5 = 0;
  }
  *a4 = v5;
  return result;
}
