/*
 * XREFs of ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z
 * Callees:
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchLeafCondition(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  int v9; // ebx
  enum tagCONDITION_OPERATION v11; // [rsp+50h] [rbp-78h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-70h] BYREF
  struct _tagpropertykey v13; // [rsp+70h] [rbp-58h] BYREF

  if ( a5 )
  {
    *a5 = 0;
  }
  v9 = SHGetComparisonInfo(a2, &v13, &v11, &pvar);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(CConditionEvaluator *, PROPVARIANT *, struct _tagpropertykey *, _QWORD, struct ICondition *, int, enum TRIBIT *, int *))(*(_QWORD *)this + 16LL))(
           this,
           &pvar,
           &v13,
           (unsigned int)v11,
           a2,
           a3,
           a4,
           a5);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v9;
}
