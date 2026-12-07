/*
 * XREFs of MiInitializeColorTable
 * Callers:
 *     MiCreateZeroThreadContext
 *     MiInitializeLargePageNodeLists
 * Callees:
 *     ExGenRandom
 */

__int64 __fastcall MiInitializeColorTable(_DWORD *a1, int a2)
{
  _DWORD *v2; // rdi
  __int64 v3; // rbx
  __int64 result; // rax

  v2 = a1;
  a1[3] = dword_140C65BB8 & ExGenRandom(1) | (a2 << byte_140C65B4D);
  v3 = 3LL;
  do
  {
    result = ExGenRandom(1);
    *v2++ = result;
    --v3;
  }
  while ( v3 );
  return result;
}
