/*
 * XREFs of ??1?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1802720B8
 * Callers:
 *     _CDesktopBrowser::_Initialize_::_1_::dtor$0 @ 0x18018766A (_CDesktopBrowser--_Initialize_--_1_--dtor$0.c)
 *     _CTravelLog::Travel_::_1_::dtor$0 @ 0x1801C639A (_CTravelLog--Travel_--_1_--dtor$0.c)
 *     _CRunDlg::OKPushed_::_1_::dtor$0 @ 0x18031C0F0 (_CRunDlg--OKPushed_--_1_--dtor$0.c)
 *     _CExplorerBrowser::_BrowseToView_::_1_::dtor$5 @ 0x18033263B (_CExplorerBrowser--_BrowseToView_--_1_--dtor$5.c)
 *     _CDefView::FireContextMenuTelemetryEvent_::_1_::dtor$1 @ 0x18036C74E (_CDefView--FireContextMenuTelemetryEvent_--_1_--dtor$1.c)
 *     _CDefView::Invoke_::_1_::dtor$0 @ 0x18036FA69 (_CDefView--Invoke_--_1_--dtor$0.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18037F7D4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     _CDefView::_InvokeContextMenuVerbOnSelectionWorker_::_1_::dtor$0 @ 0x18037FD0A (_CDefView--_InvokeContextMenuVerbOnSelectionWorker_--_1_--dtor$0.c)
 *     _CDefView::_NavigateTextFilter_::_1_::dtor$0 @ 0x1803806D8 (_CDefView--_NavigateTextFilter_--_1_--dtor$0.c)
 *     _CDefView::_NavigateTextFilterWorker_::_1_::dtor$0 @ 0x18038082B (_CDefView--_NavigateTextFilterWorker_--_1_--dtor$0.c)
 *     _CDefView::_SearchOnTextFilter_::_1_::dtor$0 @ 0x180383279 (_CDefView--_SearchOnTextFilter_--_1_--dtor$0.c)
 *     _CProperTreeHost::_NavigateTo_::_1_::dtor$0 @ 0x18052DF6A (_CProperTreeHost--_NavigateTo_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007F880 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 */

volatile signed __int32 *__fastcall Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::~ComPtr<TelemetryCorrelationVectorServiceProvider>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int32 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
