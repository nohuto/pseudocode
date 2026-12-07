/*
 * XREFs of ProcessSleep
 * Callers:
 *     <none>
 * Callees:
 *     HeapFree
 */

__int64 __fastcall ProcessSleep(__int64 dwFlags, __int64 a2, void *a3)
{
  unsigned int v4; // ebx
  _QWORD *v5; // rcx

  v4 = (unsigned int)a3;
  v5 = *(_QWORD **)(dwFlags + 416);
  *(_QWORD *)(dwFlags + 416) = v5[1];
  HeapFree(v5, dwFlags, a3);
  return v4;
}
