/*
 * XREFs of ??1?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     _CDefView::_InvokeContextMenuVerbOnSelectionWorker_::_1_::dtor$0
 *     _CDefView::_NavigateTextFilter_::_1_::dtor$0
 *     _CDefView::_NavigateTextFilterWorker_::_1_::dtor$0
 *     _CDefView::_SearchOnTextFilter_::_1_::dtor$0
 *     _CDefView::FireContextMenuTelemetryEvent_::_1_::dtor$1
 *     _CDefView::Invoke_::_1_::dtor$0
 *     _CDesktopBrowser::_Initialize_::_1_::dtor$0
 *     _CExplorerBrowser::_BrowseToView_::_1_::dtor$5
 *     _CProperTreeHost::_NavigateTo_::_1_::dtor$0
 *     _CRunDlg::OKPushed_::_1_::dtor$0
 *     _CTravelLog::Travel_::_1_::dtor$0
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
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
