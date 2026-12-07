/*
 * XREFs of bond::_dynamic_initializer_for__g_premadeSchemas__
 * Callers:
 *     <none>
 * Callees:
 *     ??0PremadeSchemas@bond@@QEAA@XZ
 *     atexit
 */

int __fastcall bond::_dynamic_initializer_for__g_premadeSchemas__(bond::PremadeSchemas *a1)
{
  bond::PremadeSchemas::PremadeSchemas(a1);
  return atexit((void (__cdecl *)())bond::_dynamic_atexit_destructor_for__g_premadeSchemas__);
}
