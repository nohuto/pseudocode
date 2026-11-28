/*
 * XREFs of ?GetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA_NXZ @ 0x1800FC1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180013340 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180144BA0 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Personalization::BackgroundSlideshowShuffle::GetValue(
        SystemSettings::Personalization::BackgroundSlideshowShuffle *this)
{
  char v1; // bl
  int v3; // [rsp+38h] [rbp+10h] BYREF
  int v4; // [rsp+40h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+20h] BYREF

  ppv = 0LL;
  if ( (int)SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv) < 0
    || (v3 = 0, v4 = 0, !ppv)
    || ((*(void (__fastcall **)(LPVOID, int *, int *))(*(_QWORD *)ppv + 120LL))(ppv, &v3, &v4), v1 = 1, v3 != 1) )
  {
    v1 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)&ppv);
  return v1;
}
