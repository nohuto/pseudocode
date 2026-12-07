/*
 * XREFs of CmpKeyEnumStackInitialize
 * Callers:
 *     CmpEnumerateLayeredKey
 *     CmpGetSubKeyCountForKeyNodeStack
 *     CmpPartialPromoteSubkeys
 *     CmpSubtreeEnumeratorStart
 * Callees:
 *     CmpInitializeKeyNodeStack
 *     CmpKeyEnumStackEntryInitialize
 *     memset
 */

__int64 __fastcall CmpKeyEnumStackInitialize(_DWORD *a1)
{
  _DWORD *v2; // rbx
  __int64 v3; // rdi
  __int64 result; // rax

  memset(a1, 0, 0x160uLL);
  CmpInitializeKeyNodeStack(a1 + 2);
  v2 = a1 + 22;
  v3 = 2LL;
  do
  {
    result = CmpKeyEnumStackEntryInitialize(v2);
    v2 += 32;
    --v3;
  }
  while ( v3 );
  return result;
}
