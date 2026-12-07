/*
 * XREFs of ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ
 * Callers:
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z
 *     ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragOver@PassThroughDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 *     ?LoadSortColumns@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAIPEAPEAUSORTCOLUMN@@@Z
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 *     _CDVDropTarget::DragEnter_::_1_::dtor$0
 *     _CompositionDevice::Initialize_::_1_::dtor$1
 *     _CompositionDevice::Initialize_::_1_::dtor$3
 *     _CompositionDevice::Initialize_::_1_::dtor$4
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$2
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$3
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$9
 *     _CreateAndInitializeNewMenu_::_1_::dtor$0
 *     _CTranscodedImage::GetWallpaperSurface_::_1_::dtor$10
 *     _DeviceLostHelper::DeviceLostHelper_::_1_::dtor$2
 *     _DeviceLostHelper::WatchDevice_::_1_::dtor$1
 *     _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$6
 *     _LibraryQueryFolder::LoadSortColumns_::_1_::dtor$2
 *     _PaintBatch::ConvertGdiBitsToWicBitmap_::_1_::dtor$0
 *     _PaintBatch::ConvertWicBitmapToCompositionSurface_::_1_::dtor$0
 *     _PaintBatch::ConvertWicBitmapToCompositionSurface_::_1_::dtor$1
 *     _PaintBatch::ConvertWicBitmapToCompositionSurface_::_1_::dtor$2
 *     _PaintBatch::ConvertWicBitmapToCompositionSurface_::_1_::dtor$6
 *     _PaintBatch::ConvertWicBitmapToCompositionSurface_::_1_::dtor$7
 *     _PassThroughDropTarget::DragEnter_::_1_::dtor$0
 *     _PassThroughDropTarget::DragOver_::_1_::dtor$0
 *     _PopulateHostShellExecuteRequest_::_1_::dtor$1
 *     _Wallpaper2::CreateDevice_::_1_::dtor$0
 *     _Wallpaper2::CreateDevice_::_1_::dtor$2
 *     _Wallpaper2::CreateDevice_::_1_::dtor$3
 *     _Wallpaper2::CreateDevice_::_1_::dtor$4
 *     _Wallpaper2::CreateDevice_::_1_::dtor$7
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(a1);
  }
  return result;
}
