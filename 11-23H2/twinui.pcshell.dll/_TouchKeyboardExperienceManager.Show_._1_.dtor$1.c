/*
 * XREFs of _TouchKeyboardExperienceManager::Show_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAA@XZ
 */

void __fastcall TouchKeyboardExperienceManager::Show_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::vector<Windows::Foundation::Rect>::~vector<Windows::Foundation::Rect>(a2 + 64);
}
