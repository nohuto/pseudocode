/*
 * XREFs of ??1?$vector@HV?$allocator@H@std@@@std@@QEAA@XZ @ 0x180297794
 * Callers:
 *     _re2::Prog::Flatten_::_1_::dtor$1 @ 0x18032A50A (_re2--Prog--Flatten_--_1_--dtor$1.c)
 *     _re2::Prog::Flatten_::_1_::dtor$6 @ 0x18032A564 (_re2--Prog--Flatten_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<int>::~vector<int>()
{
  return std::vector<int>::_Tidy();
}
