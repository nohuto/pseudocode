/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x180064924
 * Callers:
 *     ??1DeviceLostHelper@@QEAA@XZ @ 0x1800BE00C (--1DeviceLostHelper@@QEAA@XZ.c)
 *     ?StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ @ 0x1800BE27C (-StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ.c)
 *     ??4?$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800BF7C0 (--4-$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ?WatchDevice@DeviceLostHelper@@QEAAXAEBU?$com_ptr@UIDXGIDevice@@@winrt@@@Z @ 0x1800BFE10 (-WatchDevice@DeviceLostHelper@@QEAAXAEBU-$com_ptr@UIDXGIDevice@@@winrt@@@Z.c)
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x1800C0264 (-CreateDevice@Wallpaper2@@AEAAXXZ.c)
 *     ??1SharedPaintingState@@QEAA@XZ @ 0x1800C0D88 (--1SharedPaintingState@@QEAA@XZ.c)
 *     ??_E?$heap_implements@VPaintBatch@@@impl@winrt@@UEAAPEAXI@Z @ 0x1800CC3D4 (--_E-$heap_implements@VPaintBatch@@@impl@winrt@@UEAAPEAXI@Z.c)
 *     ?release_ref@?$com_ptr@UIShellItem@@@winrt@@AEAAXXZ @ 0x1800DD658 (-release_ref@-$com_ptr@UIShellItem@@@winrt@@AEAAXXZ.c)
 *     ??1FileActionMetadata@@QEAA@XZ @ 0x18011979C (--1FileActionMetadata@@QEAA@XZ.c)
 *     ?SetShellItems@FileActionMetadata@@QEAAXPEAUIShellItemArray@@@Z @ 0x18011CB8C (-SetShellItems@FileActionMetadata@@QEAAXPEAUIShellItemArray@@@Z.c)
 *     ?ConvertGdiBitsToWicBitmap@PaintBatch@@AEAA?AU?$com_ptr@UIWICBitmapSource@@@winrt@@PEAUHBITMAP__@@@Z @ 0x18014F7DC (-ConvertGdiBitsToWicBitmap@PaintBatch@@AEAA-AU-$com_ptr@UIWICBitmapSource@@@winrt@@PEAUHBITMAP__.c)
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z @ 0x18014F8E4 (-ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA-AUCompositionDrawingSurface@Composition@U.c)
 *     ??1?$lambda_call@V_lambda_a52eec8e7badc7456e88ca8f17c16a94_@@@details@wil@@QEAA@XZ @ 0x180151C84 (--1-$lambda_call@V_lambda_a52eec8e7badc7456e88ca8f17c16a94_@@@details@wil@@QEAA@XZ.c)
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x180153494 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     ?Initialize@CompositionDevice@@IEAAJUCompositor@Composition@UI@Windows@winrt@@PEAUID2D1Factory1@@@Z @ 0x1801606EC (-Initialize@CompositionDevice@@IEAAJUCompositor@Composition@UI@Windows@winrt@@PEAUID2D1Factory1@.c)
 *     ?put@?$com_ptr@UIShellItem@@@winrt@@QEAAPEAPEAUIShellItem@@XZ @ 0x1802465E8 (-put@-$com_ptr@UIShellItem@@@winrt@@QEAAPEAPEAUIShellItem@@XZ.c)
 *     ??4?$com_ptr@UIShellItem@@@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x180246638 (--4-$com_ptr@UIShellItem@@@winrt@@QEAAAEAU01@AEBU01@@Z.c)
 *     ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ @ 0x1802466D0 (--1-$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ.c)
 *     ?LoadSortColumns@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAIPEAPEAUSORTCOLUMN@@@Z @ 0x180283A90 (-LoadSortColumns@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAIPEAPEAUSORTCOLUMN@@@Z.c)
 *     ?CreateAndInitializeNewMenu@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1805E3D34 (-CreateAndInitializeNewMenu@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1PaintBatch@@UEAA@XZ @ 0x1805FC4E4 (--1PaintBatch@@UEAA@XZ.c)
 *     ?DiscardDevice@Wallpaper2@@AEAAXXZ @ 0x1805FD7E0 (-DiscardDevice@Wallpaper2@@AEAAXXZ.c)
 *     ?put@?$com_ptr@UID3D11Device@@@winrt@@QEAAPEAPEAUID3D11Device@@XZ @ 0x180603068 (-put@-$com_ptr@UID3D11Device@@@winrt@@QEAAPEAPEAUID3D11Device@@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(__int64 *a1)
{
  __int64 v1; // rdx

  v1 = *a1;
  *a1 = 0LL;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
