/*
 * XREFs of ?FindAssemblySortOrder@CSortOrder@@AEAAPEAV?$CListEntry@PEAUSortOrderItem@@@@PEAUInputContainer@@PEAV?$CList@PEAUSortOrderItem@@@@@Z
 * Callers:
 *     ?AddAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z
 *     ?RemoveAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z
 * Callees:
 *     ?CompareInputContainers@CSortOrder@@AEAA_NPEAUInputContainer@@0@Z
 */

__int64 *__fastcall CSortOrder::FindAssemblySortOrder(CSortOrder *a1, struct InputContainer *a2, __int64 *a3)
{
  __int64 i; // r11
  __int64 *v5; // r11

  for ( i = *a3; i; i = *v5 )
  {
    if ( CSortOrder::CompareInputContainers(a1, *(struct InputContainer **)(i + 16), a2) )
    {
      return v5;
    }
  }
  return 0LL;
}
