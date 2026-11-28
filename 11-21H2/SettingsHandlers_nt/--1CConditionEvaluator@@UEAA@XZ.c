/*
 * XREFs of ??1CConditionEvaluator@@UEAA@XZ @ 0x1801E57FC
 * Callers:
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x1801E5AD0 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ??_ECConditionEvaluator@@UEAAPEAXI@Z @ 0x1801E5CE0 (--_ECConditionEvaluator@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z @ 0x1801E4EE0 (--$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z.c)
 *     DPA_Destroy @ 0x1801F18E0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1801F1980 (DPA_DestroyCallback.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CConditionEvaluator::~CConditionEvaluator(CConditionEvaluator *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  struct _DPA *v6; // rcx
  struct _DPA *v7; // rcx

  *(_QWORD *)this = &CConditionEvaluator::`vftable';
  v2 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<ICondition>((__int64 *)this + 2);
  v3 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v6 )
  {
    g_pfn_DPA_DestroyCallback(v6, CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 11) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  v7 = (struct _DPA *)*((_QWORD *)this + 10);
  if ( v7 )
  {
    g_pfn_DPA_DestroyCallback(v7, CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 10) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
}
