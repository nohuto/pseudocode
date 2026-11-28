/*
 * XREFs of _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::dtor$2 @ 0x180131468
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA@XZ @ 0x18012E1F0 (--1-$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA@XZ.c)
 */

void __fastcall DragTrayShellHostHandler::ProcessDragEventAsync__ResumeCoro_1_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 96) = *(_QWORD *)(a2 + 40) + 64LL;
  tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>(*(_QWORD *)(a2 + 96));
}
