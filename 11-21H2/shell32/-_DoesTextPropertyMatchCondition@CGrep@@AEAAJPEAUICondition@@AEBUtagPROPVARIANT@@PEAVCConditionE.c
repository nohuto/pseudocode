/*
 * XREFs of ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18025BED8
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x180257E08 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     GetLocaleFromCondition @ 0x180178A2A (GetLocaleFromCondition.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1801F5054 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x180258E18 (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 */

__int64 __fastcall CGrep::_DoesTextPropertyMatchCondition(
        CGrep *this,
        struct ICondition *a2,
        struct tagPROPVARIANT *a3,
        struct CConditionEvaluator *a4,
        int *a5)
{
  int v8; // ebx
  int LocaleFromCondition; // eax
  unsigned int v10; // edx
  unsigned int v12; // [rsp+60h] [rbp-68h] BYREF
  enum tagCONDITION_OPERATION v13; // [rsp+64h] [rbp-64h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-60h] BYREF
  PROPERTYKEY propkey; // [rsp+80h] [rbp-48h] BYREF

  *a5 = 0;
  v8 = SHGetComparisonInfo(a2, &propkey, &v13, &pvar);
  if ( v8 >= 0 )
  {
    LocaleFromCondition = GetLocaleFromCondition(a2, (int *)&v12);
    v10 = v12;
    if ( LocaleFromCondition < 0 )
      v10 = 0;
    v8 = CConditionEvaluator::LikeOpCompareValues(a4, &pvar, a3, v13, &propkey, 0, 0, 0LL, 0, v10, a5);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v8;
}
