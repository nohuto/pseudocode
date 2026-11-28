/*
 * XREFs of ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18029DDB0
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18029DC08 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1802563A4 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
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
    *a5 = 0;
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
