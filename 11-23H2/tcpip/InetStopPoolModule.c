/*
 * XREFs of InetStopPoolModule @ 0x1C013E7E0
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 */

__int64 InetStopPoolModule()
{
  PVOID *v0; // rbx
  __int64 v1; // rdi
  __int64 result; // rax

  v0 = (PVOID *)&unk_1C021D878;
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
