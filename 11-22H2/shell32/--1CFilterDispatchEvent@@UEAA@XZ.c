/*
 * XREFs of ??1CFilterDispatchEvent@@UEAA@XZ @ 0x180567648
 * Callers:
 *     ??_ECFilterDispatchEvent@@UEAAPEAXI@Z @ 0x180567940 (--_ECFilterDispatchEvent@@UEAAPEAXI@Z.c)
 *     ?OnFiltersCreated@CFilterEventSink@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x180568000 (-OnFiltersCreated@CFilterEventSink@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z.c)
 *     _CFilterEventSink::OnFiltersCreated_::_1_::dtor$0 @ 0x1805680A8 (_CFilterEventSink--OnFiltersCreated_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z @ 0x18007A08C (--$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CFilterDispatchEvent::~CFilterDispatchEvent(CFilterDispatchEvent *this)
{
  *(_QWORD *)this = &CFilterDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
  SafeRelease<IObjectCollection>((__int64 *)this + 2);
}
