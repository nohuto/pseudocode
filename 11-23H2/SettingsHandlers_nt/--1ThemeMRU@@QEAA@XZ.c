/*
 * XREFs of ??1ThemeMRU@@QEAA@XZ @ 0x1800F79C0
 * Callers:
 *     _SystemSettings::Personalization::ThemeHelper::ThemeHelper_::_1_::dtor$7 @ 0x18026986C (_SystemSettings--Personalization--ThemeHelper--ThemeHelper_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ThemeMRU::~ThemeMRU(void **this)
{
  std::deque<std::wstring>::~deque<std::wstring>(this);
}
