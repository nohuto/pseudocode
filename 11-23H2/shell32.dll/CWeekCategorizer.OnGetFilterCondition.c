/*
 * XREFs of ?OnGetFilterCondition@CWeekCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFilterName@CWeekCategorizer@@IEAAJKPEAGK@Z
 *     ?CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@0PEAPEAUIFilterCondition@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CWeekCategorizer::OnGetFilterCondition(
        CWeekCategorizer *this,
        unsigned int a2,
        struct IFilterCondition **a3)
{
  const unsigned __int16 *v5; // rdx
  int FilterName; // ebx
  const unsigned __int16 *v8; // [rsp+28h] [rbp-850h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-838h] BYREF
  unsigned __int16 v10[1024]; // [rsp+60h] [rbp-818h] BYREF

  *a3 = 0LL;
  FilterName = CWeekCategorizer::_GetFilterName(this, a2, v10);
  if ( FilterName >= 0 )
  {
    pvar.vt = 19;
    pvar.lVal = a2;
    FilterName = CreateFilterConditionValueEx(v10, v5, &PKEY_Week, 1u, &pvar, v8, a3);
    PropVariantClear(&pvar);
  }
  return (unsigned int)FilterName;
}
