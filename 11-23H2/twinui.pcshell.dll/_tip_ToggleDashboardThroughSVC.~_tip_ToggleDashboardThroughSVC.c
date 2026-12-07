/*
 * XREFs of ??1_tip_ToggleDashboardThroughSVC@@QEAA@XZ
 * Callers:
 *     ??1?$merged_data@U_tip_ToggleDashboardThroughSVC@@U1@@details@tip2@@QEAA@XZ
 * Callees:
 *     ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 */

void __fastcall _tip_ToggleDashboardThroughSVC::~_tip_ToggleDashboardThroughSVC(_tip_ToggleDashboardThroughSVC *this)
{
  wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)this + 64);
  wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)this + 24);
}
