/*
 * XREFs of _dynamic_initializer_for__g_koreanDecomposition__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CKoreanDecomposition@@QEAA@XZ
 *     atexit
 */

int __fastcall dynamic_initializer_for__g_koreanDecomposition__(CKoreanDecomposition *a1)
{
  CKoreanDecomposition::CKoreanDecomposition(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_koreanDecomposition__);
}
