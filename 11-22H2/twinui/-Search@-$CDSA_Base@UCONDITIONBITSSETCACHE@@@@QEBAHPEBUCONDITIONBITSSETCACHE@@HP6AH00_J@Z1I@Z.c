/*
 * XREFs of ?Search@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x180302EB0
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180307970 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18008D280 (DSA_GetItemPtr.c)
 *     ?DSACompareBitsCache@@YAHPEBUCONDITIONBITSSETCACHE@@0_J@Z @ 0x1802FAFFC (-DSACompareBitsCache@@YAHPEBUCONDITIONBITSSETCACHE@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<CONDITIONBITSSETCACHE>::Search(HDSA *a1, const struct CONDITIONBITSSETCACHE *a2)
{
  HDSA v2; // rax
  int v5; // edi
  unsigned int v6; // ebx
  const struct CONDITIONBITSSETCACHE *ItemPtr; // rax

  v2 = *a1;
  if ( !*a1 )
    return 0xFFFFFFFFLL;
  v5 = *(_DWORD *)v2;
  v6 = 0;
  if ( *(int *)v2 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = (const struct CONDITIONBITSSETCACHE *)g_pfn_DSA_GetItemPtr(*a1, v6);
    if ( !(unsigned int)DSACompareBitsCache(a2, ItemPtr) )
      break;
    if ( (int)++v6 >= v5 )
      return 0xFFFFFFFFLL;
  }
  return v6;
}
