/*
 * XREFs of bond::_dynamic_initializer_for__g_premadeSchemas__ @ 0x180004250
 * Callers:
 *     <none>
 * Callees:
 *     ??0PremadeSchemas@bond@@QEAA@XZ @ 0x18005F108 (--0PremadeSchemas@bond@@QEAA@XZ.c)
 */

int __fastcall bond::_dynamic_initializer_for__g_premadeSchemas__(bond::PremadeSchemas *a1)
{
  bond::PremadeSchemas::PremadeSchemas(a1);
  return atexit((void (__cdecl *)())bond::_dynamic_atexit_destructor_for__g_premadeSchemas__);
}
