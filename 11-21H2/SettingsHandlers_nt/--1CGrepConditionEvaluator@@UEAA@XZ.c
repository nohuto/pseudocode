/*
 * XREFs of ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x1801E5AD0
 * Callers:
 *     ??_ECGrepConditionEvaluator@@UEAAPEAXI@Z @ 0x1801E5E00 (--_ECGrepConditionEvaluator@@UEAAPEAXI@Z.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x1801E792C (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CGrepConditionEvaluator::~CGrepConditionEvaluator(CGrepConditionEvaluator *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CGrepConditionEvaluator::`vftable';
  v2 = *((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CConditionEvaluator::~CConditionEvaluator(this);
}
