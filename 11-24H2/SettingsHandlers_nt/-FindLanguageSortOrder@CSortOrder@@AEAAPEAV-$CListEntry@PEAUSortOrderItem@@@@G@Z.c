/*
 * XREFs of ?FindLanguageSortOrder@CSortOrder@@AEAAPEAV?$CListEntry@PEAUSortOrderItem@@@@G@Z @ 0x18029C200
 * Callers:
 *     ?AddLanguage@CSortOrder@@QEAAXG@Z @ 0x18029AB34 (-AddLanguage@CSortOrder@@QEAAXG@Z.c)
 *     ?RemoveAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z @ 0x18029E164 (-RemoveAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 **__fastcall CSortOrder::FindLanguageSortOrder(__int64 ***a1, __int16 a2)
{
  __int64 **i; // r8

  for ( i = *a1; i; i = (__int64 **)*i )
  {
    if ( *(_WORD *)i[2] == a2 )
      return i;
  }
  return 0LL;
}
