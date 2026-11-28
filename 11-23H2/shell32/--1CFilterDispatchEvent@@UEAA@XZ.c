/*
 * XREFs of ??1CFilterDispatchEvent@@UEAA@XZ @ 0x180566D68
 * Callers:
 *     ??_ECFilterDispatchEvent@@UEAAPEAXI@Z @ 0x180567060 (--_ECFilterDispatchEvent@@UEAAPEAXI@Z.c)
 *     ?OnFiltersCreated@CFilterEventSink@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x180567720 (-OnFiltersCreated@CFilterEventSink@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z.c)
 *     _CFilterEventSink::OnFiltersCreated_::_1_::dtor$0 @ 0x1805677C8 (_CFilterEventSink--OnFiltersCreated_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z @ 0x1800BDE3C (--$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CFilterDispatchEvent::~CFilterDispatchEvent(CFilterDispatchEvent *this)
{
  *(_QWORD *)this = &CFilterDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
  SafeRelease<IObjectCollection>((__int64 *)this + 2);
}
