/*
 * XREFs of ??1CGrepConditionEvaluator@@UEAA@XZ
 * Callers:
 *     ??_ECGrepConditionEvaluator@@UEAAPEAXI@Z
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z
 *     _GrepDoesItemMatchCondition_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z
 *     ??1CConditionEvaluator@@UEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CGrepConditionEvaluator::~CGrepConditionEvaluator(CGrepConditionEvaluator *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CGrepConditionEvaluator::`vftable';
  SafeRelease<IQueryContinue>((__int64 *)this + 23);
  v2 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CConditionEvaluator::~CConditionEvaluator(this);
}
