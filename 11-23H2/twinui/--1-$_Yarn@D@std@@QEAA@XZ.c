/*
 * XREFs of ??1?$_Yarn@D@std@@QEAA@XZ @ 0x180231CD8
 * Callers:
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$1 @ 0x180231456 (_std--_Locinfo--_Locinfo_--_1_--dtor$1.c)
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$2 @ 0x180231466 (_std--_Locinfo--_Locinfo_--_1_--dtor$2.c)
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$5 @ 0x180231496 (_std--_Locinfo--_Locinfo_--_1_--dtor$5.c)
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$6 @ 0x1802314A6 (_std--_Locinfo--_Locinfo_--_1_--dtor$6.c)
 * Callees:
 *     ?_Tidy@?$_Yarn@D@std@@AEAAXXZ @ 0x18023D8C4 (-_Tidy@-$_Yarn@D@std@@AEAAXXZ.c)
 */

__int64 std::_Yarn<char>::~_Yarn<char>()
{
  return std::_Yarn<char>::_Tidy();
}
