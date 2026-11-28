/*
 * XREFs of InetStopPoolModule @ 0x1C012A280
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 */

__int64 InetStopPoolModule()
{
  PVOID *v0; // rbx
  __int64 v1; // rdi
  __int64 result; // rax

  v0 = (PVOID *)&unk_1C0213978;
  v1 = 3LL;
  do
  {
    result = PplDestroyLookasideList(*v0, *((_DWORD *)v0 - 1));
    v0 += 2;
    --v1;
  }
  while ( v1 );
  InetStartedModules &= ~2uLL;
  return result;
}
