/*
 * XREFs of ??1CConditionEvaluator@@UEAA@XZ
 * Callers:
 *     ??1CGrepConditionEvaluator@@UEAA@XZ
 *     ??_ECConditionEvaluator@@UEAAPEAXI@Z
 *     ?DoesItemMatchCondition_NoShell32@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z
 *     _DoesItemMatchCondition_NoShell32_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z
 *     ??$SafeRelease@UIPropertyChangeArray@@@@YAXPEAPEAUIPropertyChangeArray@@@Z
 *     ??$SafeRelease@UIPropertyInfoProvider@@@@YAXPEAPEAUIPropertyInfoProvider@@@Z
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     DPA_Destroy
 *     DPA_DestroyCallback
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
    DPA_DestroyCallback(v2, CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 11) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  v3 = (struct _DPA *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 10) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
}
