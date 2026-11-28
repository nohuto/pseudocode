/*
 * XREFs of ??1?$_Yarn@D@std@@QEAA@XZ @ 0x18021B434
 * Callers:
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$1 @ 0x18021A9AE (_std--_Locinfo--_Locinfo_--_1_--dtor$1.c)
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$2 @ 0x18021A9BE (_std--_Locinfo--_Locinfo_--_1_--dtor$2.c)
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$5 @ 0x18021A9EE (_std--_Locinfo--_Locinfo_--_1_--dtor$5.c)
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$6 @ 0x18021A9FE (_std--_Locinfo--_Locinfo_--_1_--dtor$6.c)
 * Callees:
 *     ?_Tidy@?$_Yarn@D@std@@AEAAXXZ @ 0x180228AC0 (-_Tidy@-$_Yarn@D@std@@AEAAXXZ.c)
 */

__int64 std::_Yarn<char>::~_Yarn<char>()
{
  return std::_Yarn<char>::_Tidy();
}
