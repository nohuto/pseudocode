/*
 * XREFs of _LibraryQueryFolder::CreateFilterCondition_::_1_::dtor$1 @ 0x1801012C4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall LibraryQueryFolder::CreateFilterCondition_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::vector<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>::~vector<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>(a2 + 112);
}
