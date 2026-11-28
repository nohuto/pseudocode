/*
 * XREFs of ?now@system_clock@chrono@std@@SA?AV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@23@XZ @ 0x18012CE84
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800A47CC (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ??0CListViewHost@@QEAA@XZ @ 0x1800CA530 (--0CListViewHost@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::chrono::system_clock::now(__int64 *a1)
{
  *a1 = _Xtime_get_ticks();
  return a1;
}
