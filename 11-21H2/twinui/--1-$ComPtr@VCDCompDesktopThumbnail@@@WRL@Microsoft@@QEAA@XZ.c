/*
 * XREFs of ??1?$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x1801EC674
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDCompDesktopThumbnail_CDCompDesktopThumbnail_tagSIZE___&_tagRECT_const_&_HWND_____&_IDCompThumbnailParent___&_ISwitchThumbnailDeviceManager___&_ISwitchThumbnailFactory___&__::_1_::dtor$2 @ 0x1801E9FDF (_Microsoft--WRL--Details--MakeAndInitialize_CDCompDesktopThumbnail_CDCompDesktopThu_ea_1801E9FDF.c)
 *     _CDCompDesktopThumbnail_CreateInstance_::_1_::dtor$0 @ 0x1801EE075 (_CDCompDesktopThumbnail_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::~ComPtr<CDCompDesktopThumbnail>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::InternalRelease(a1);
}
