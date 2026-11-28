/*
 * XREFs of ??1CConditionEvaluator@@UEAA@XZ @ 0x18029818C
 * Callers:
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x1801A1A54 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ??_ECConditionEvaluator@@UEAAPEAXI@Z @ 0x180298480 (--_ECConditionEvaluator@@UEAAPEAXI@Z.c)
 *     ?DoesItemMatchCondition_NoShell32@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x1802D8708 (-DoesItemMatchCondition_NoShell32@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 *     _DoesItemMatchCondition_NoShell32_::_1_::dtor$0 @ 0x1802D87EE (_DoesItemMatchCondition_NoShell32_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z @ 0x18004637C (--$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z.c)
 *     ??$SafeRelease@UIPropertyChangeArray@@@@YAXPEAPEAUIPropertyChangeArray@@@Z @ 0x1800463BC (--$SafeRelease@UIPropertyChangeArray@@@@YAXPEAPEAUIPropertyChangeArray@@@Z.c)
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     ??$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z @ 0x1800B07FC (--$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DCEDC (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     ??$SafeRelease@UIPropertyInfoProvider@@@@YAXPEAPEAUIPropertyInfoProvider@@@Z @ 0x1801A16EE (--$SafeRelease@UIPropertyInfoProvider@@@@YAXPEAPEAUIPropertyInfoProvider@@@Z.c)
 */

void __fastcall CConditionEvaluator::~CConditionEvaluator(CConditionEvaluator *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CConditionEvaluator::`vftable';
  SafeRelease<IPropertyStore>((__int64 *)this + 1);
  SafeRelease<ICondition>((__int64 *)this + 2);
  SafeRelease<IPropertyInfoProvider>((__int64 *)this + 4);
  SafeRelease<IShellItem>((__int64 *)this + 5);
  SafeRelease<IPropertyChangeArray>((__int64 *)this + 6);
  v2 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 11) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  v3 = (struct _DPA *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    DPA_DestroyCallback(
      v3,
      (PFNDAENUMCALLBACK)CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 10) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
}
