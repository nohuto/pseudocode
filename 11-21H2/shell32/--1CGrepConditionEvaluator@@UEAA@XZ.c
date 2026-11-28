/*
 * XREFs of ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x180164154
 * Callers:
 *     ??_ECGrepConditionEvaluator@@UEAAPEAXI@Z @ 0x180255C80 (--_ECGrepConditionEvaluator@@UEAAPEAXI@Z.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180257C68 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 *     _GrepDoesItemMatchCondition_::_1_::dtor$0 @ 0x180257DF6 (_GrepDoesItemMatchCondition_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x18016411E (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
 */

void __fastcall CGrepConditionEvaluator::~CGrepConditionEvaluator(CGrepConditionEvaluator *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CGrepConditionEvaluator::`vftable';
  SafeRelease<IQueryContinue>((__int64 *)this + 23);
  v2 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CConditionEvaluator::~CConditionEvaluator(this);
}
