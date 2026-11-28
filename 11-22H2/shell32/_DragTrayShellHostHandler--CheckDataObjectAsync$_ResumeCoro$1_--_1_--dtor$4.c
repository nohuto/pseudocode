/*
 * XREFs of _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$4 @ 0x18012F4BC
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA@XZ @ 0x18012E1F0 (--1-$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA@XZ.c)
 */

void __fastcall DragTrayShellHostHandler::CheckDataObjectAsync__ResumeCoro_1_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 168) = *(_QWORD *)(a2 + 64) + 96LL;
  tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>(*(_QWORD *)(a2 + 168));
}
