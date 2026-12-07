/*
 * XREFs of ??0?$basic_filebuf@DU?$char_traits@D@std@@@std@@QEAA@XZ
 * Callers:
 *     ??0?$basic_fstream@DU?$char_traits@D@std@@@std@@QEAA@PEBGHH@Z
 * Callees:
 *     ?_Init@?$basic_filebuf@DU?$char_traits@D@std@@@std@@IEAAXPEAU_iobuf@@W4_Initfl@12@@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::filebuf::filebuf(_QWORD *a1)
{
  std::streambuf::streambuf((__int64)a1);
  *a1 = &std::filebuf::`vftable';
  std::filebuf::_Init((__int64)a1, 0LL, 0);
  return a1;
}
