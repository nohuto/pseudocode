/*
 * XREFs of ??1?$_Yarn@D@std@@QEAA@XZ @ 0x180232248
 * Callers:
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$1 @ 0x1802319C6 (_std--_Locinfo--_Locinfo_--_1_--dtor$1.c)
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$2 @ 0x1802319D6 (_std--_Locinfo--_Locinfo_--_1_--dtor$2.c)
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$5 @ 0x180231A06 (_std--_Locinfo--_Locinfo_--_1_--dtor$5.c)
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$6 @ 0x180231A16 (_std--_Locinfo--_Locinfo_--_1_--dtor$6.c)
 * Callees:
 *     ?_Tidy@?$_Yarn@D@std@@AEAAXXZ @ 0x18023DE34 (-_Tidy@-$_Yarn@D@std@@AEAAXXZ.c)
 */

__int64 std::_Yarn<char>::~_Yarn<char>()
{
  return std::_Yarn<char>::_Tidy();
}
