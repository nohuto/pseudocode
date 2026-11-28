/*
 * XREFs of ??1?$ComPtr@VCDCompTaskGroupThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x1801EC680
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDCompTaskGroupThumbnail_CDCompTaskGroupThumbnail_tagSIZE_const___&_tagRECT_const_&_HWND_____&_IDCompThumbnailParent___&_ISwitchThumbnailDeviceManager___&_ISwitchThumbnailFactory___&_HWND_______&_unsigned_int_&__::_1_::dtor$1 @ 0x1801EA3A9 (_Microsoft--WRL--Details--MakeAndInitialize_CDCompTaskGroupThumbnail_CDCompTaskGrou_ea_1801EA3A9.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDCompVirtualDesktopThumbnail_CDCompVirtualDesktopThumbnail_tagSIZE_const___&_tagRECT_const_&_HWND_____&_IDCompThumbnailParent___&_ISwitchThumbnailDeviceManager___&_ISwitchThumbnailFactory___&__::_1_::dtor$1 @ 0x1801EA4E5 (_Microsoft--WRL--Details--MakeAndInitialize_CDCompVirtualDesktopThumbnail_CDCompVir_ea_1801EA4E5.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindowThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801F1820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDC_ea_1801F1820.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CDCompTaskGroupThumbnail>::~ComPtr<CDCompTaskGroupThumbnail>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompMultiWindowThumbnail,IVirtualDesktopThumbnail>::Release(result);
  }
  return result;
}
