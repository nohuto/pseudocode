/*
 * XREFs of ??1?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x180272108
 * Callers:
 *     _CDesktopBrowser::_Initialize_::_1_::dtor$0 @ 0x180185217 (_CDesktopBrowser--_Initialize_--_1_--dtor$0.c)
 *     _CTravelLog::Travel_::_1_::dtor$0 @ 0x1801C5F2A (_CTravelLog--Travel_--_1_--dtor$0.c)
 *     _CRunDlg::OKPushed_::_1_::dtor$0 @ 0x18031C8E0 (_CRunDlg--OKPushed_--_1_--dtor$0.c)
 *     _CExplorerBrowser::_BrowseToView_::_1_::dtor$5 @ 0x180332E2B (_CExplorerBrowser--_BrowseToView_--_1_--dtor$5.c)
 *     _CDefView::FireContextMenuTelemetryEvent_::_1_::dtor$1 @ 0x18036CF5E (_CDefView--FireContextMenuTelemetryEvent_--_1_--dtor$1.c)
 *     _CDefView::Invoke_::_1_::dtor$0 @ 0x180370279 (_CDefView--Invoke_--_1_--dtor$0.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18037FFF4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     _CDefView::_InvokeContextMenuVerbOnSelectionWorker_::_1_::dtor$0 @ 0x18038052A (_CDefView--_InvokeContextMenuVerbOnSelectionWorker_--_1_--dtor$0.c)
 *     _CDefView::_NavigateTextFilter_::_1_::dtor$0 @ 0x180380EF8 (_CDefView--_NavigateTextFilter_--_1_--dtor$0.c)
 *     _CDefView::_NavigateTextFilterWorker_::_1_::dtor$0 @ 0x18038104B (_CDefView--_NavigateTextFilterWorker_--_1_--dtor$0.c)
 *     _CDefView::_SearchOnTextFilter_::_1_::dtor$0 @ 0x180383A99 (_CDefView--_SearchOnTextFilter_--_1_--dtor$0.c)
 *     _CProperTreeHost::_NavigateTo_::_1_::dtor$0 @ 0x18052E5EA (_CProperTreeHost--_NavigateTo_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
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
