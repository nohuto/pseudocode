/*
 * XREFs of ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIContextMenuPresenterForSpotlight@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIContextMenuPresenterForSpotlight@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1?$ComPtr@UIUIAutomationProxyFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??4?$ComPtr@UIDisplayInformation5@Display@Graphics@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDisplayInformation5@Display@Graphics@Windows@@@Z
 *     ?AdjustViewRectsForCopilot@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z
 *     ?CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z
 *     ?GetPackageFullNameFromAssocHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z
 *     ?GetPropertyValue@RunDlgEditAccessible@@UEAAJHPEAUtagVARIANT@@@Z
 *     ?GetRawElementProviderFromWindow@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z
 *     ?LookupListViewProxyFactory@AccessibilityHelpers@@YAJPEAPEAUIUIAutomationProxyFactory@@@Z
 *     ?ResetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXXZ
 *     _lambda_83937597326bb53833900febdd354444_::operator()
 *     _lambda_f135973c1ada4d1ea373c7863ebaf27e_::operator()
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
