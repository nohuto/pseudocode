/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@VPaintBatch@@@winrt@@AEAAXXZ @ 0x1800A6218
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x18005128C (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800A3B4C (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 *     ?EndBatch@PaintBatch@@QEAAXXZ @ 0x1800A5DA0 (-EndBatch@PaintBatch@@QEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eb13408f466982240745283abb622ce8___::_scalar_deleting_destructor_ @ 0x1800E7650 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eb13408f466982240745283abb622ce8___--_scala.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::com_ptr<PaintBatch>::unconditional_release_ref(__int64 *a1)
{
  __int64 v1; // rdx

  v1 = *a1;
  *a1 = 0LL;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
