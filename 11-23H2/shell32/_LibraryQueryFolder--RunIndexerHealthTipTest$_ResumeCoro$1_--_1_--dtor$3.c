/*
 * XREFs of _LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1_::_1_::dtor$3 @ 0x180109FBC
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_watcher@U_tip_ApplyFilterTip@@@tip@@QEAA@XZ @ 0x18027EB2C (--1-$test_watcher@U_tip_ApplyFilterTip@@@tip@@QEAA@XZ.c)
 */

__int64 __fastcall LibraryQueryFolder::RunIndexerHealthTipTest__ResumeCoro_1_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 120) = *(_QWORD *)(a2 + 56) + 144LL;
  return tip::test_watcher<_tip_ApplyFilterTip>::~test_watcher<_tip_ApplyFilterTip>(*(_QWORD *)(a2 + 120));
}
