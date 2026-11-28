/*
 * XREFs of ??1?$com_ptr_t@VCDCompVirtualDesktopThumbnail@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1802094A0
 * Callers:
 *     ?CDCompTaskGroupThumbnail_Legacy_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAPEAU3@IPEAPEAUIDCompThumbnail@@@Z @ 0x18020A898 (-CDCompTaskGroupThumbnail_Legacy_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUID.c)
 *     _CDCompTaskGroupThumbnail_Legacy_CreateInstance_::_1_::dtor$0 @ 0x18020A968 (_CDCompTaskGroupThumbnail_Legacy_CreateInstance_--_1_--dtor$0.c)
 *     ?CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAPEAUIDCompThumbnail@@@Z @ 0x18020A97C (-CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCo.c)
 *     _CDCompVirtualDesktopThumbnail_CreateInstance_::_1_::dtor$0 @ 0x18020AA3C (_CDCompVirtualDesktopThumbnail_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindowThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18020D690 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDC_ea_18020D690.c)
 */

__int64 __fastcall wil::com_ptr_t<CDCompVirtualDesktopThumbnail,wil::err_returncode_policy>::~com_ptr_t<CDCompVirtualDesktopThumbnail,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompMultiWindowThumbnail,IVirtualDesktopThumbnail>::Release(v1);
  return result;
}
