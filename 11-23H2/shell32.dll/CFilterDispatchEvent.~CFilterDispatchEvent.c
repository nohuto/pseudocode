/*
 * XREFs of ??1CFilterDispatchEvent@@UEAA@XZ
 * Callers:
 *     ??_ECFilterDispatchEvent@@UEAAPEAXI@Z
 *     ?OnFiltersCreated@CFilterEventSink@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z
 *     _CFilterEventSink::OnFiltersCreated_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CFilterDispatchEvent::~CFilterDispatchEvent(CFilterDispatchEvent *this)
{
  *(_QWORD *)this = &CFilterDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
  SafeRelease<IObjectCollection>((__int64 *)this + 2);
}
