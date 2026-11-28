/*
 * XREFs of ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x1802FBB9C
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x1802FE648 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18008F5D0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1803027C8 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     GetEvalStateEx @ 0x180307834 (GetEvalStateEx.c)
 *     SetEvalStateEx @ 0x180307A8C (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::FinalizeDeferredConditions(CConditionEvaluator *this)
{
  int EvalState; // ebx
  int i; // edi
  struct _DPA *v4; // rcx
  int v5; // eax
  struct ICondition *Ptr; // rsi
  BOOL v7; // ebx
  int v9; // [rsp+20h] [rbp-50h] BYREF
  enum tagCONDITION_OPERATION v10; // [rsp+24h] [rbp-4Ch] BYREF
  int v11; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-40h] BYREF
  struct _tagpropertykey v13; // [rsp+48h] [rbp-28h] BYREF

  EvalState = 0;
  for ( i = 0; ; ++i )
  {
    v4 = (struct _DPA *)*((_QWORD *)this + 10);
    if ( v4 )
    {
      v5 = *(_DWORD *)v4;
    }
    else
    {
      v5 = 0;
      v4 = 0LL;
    }
    if ( i >= v5 || EvalState < 0 )
      break;
    Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(v4, i);
    EvalState = GetEvalStateEx(Ptr, L"ES", &v9);
    if ( EvalState >= 0 && !v9 )
    {
      EvalState = SHGetComparisonInfo(Ptr, &v13, &v10, &pvar);
      if ( EvalState >= 0 )
      {
        v7 = pvar.vt <= 1u;
        if ( ((v10 - 2) & 0xFFFFFFF7) == 0 )
          v7 = pvar.vt > 1u;
        if ( (int)GetEvalStateEx(Ptr, L"Negate", &v11) >= 0 && v11 == 1 )
          v7 = !v7;
        EvalState = SetEvalStateEx(Ptr, L"ES", 2 - (unsigned int)v7);
        PropVariantClear(&pvar);
      }
    }
  }
  return (unsigned int)EvalState;
}
