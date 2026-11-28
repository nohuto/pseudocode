/*
 * XREFs of ??1?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x180210E54
 * Callers:
 *     _CDesktopBrowser::_Initialize_::_1_::dtor$0 @ 0x18014FB54 (_CDesktopBrowser--_Initialize_--_1_--dtor$0.c)
 *     _CDefView::FireContextMenuTelemetryEvent_::_1_::dtor$1 @ 0x1802262E9 (_CDefView--FireContextMenuTelemetryEvent_--_1_--dtor$1.c)
 *     _CDefView::Invoke_::_1_::dtor$1 @ 0x18022A803 (_CDefView--Invoke_--_1_--dtor$1.c)
 *     _CDefView::_InvokeContextMenuVerbOnSelectionWorker_::_1_::dtor$0 @ 0x18023EBCA (_CDefView--_InvokeContextMenuVerbOnSelectionWorker_--_1_--dtor$0.c)
 *     _CDefView::_SearchOnTextFilter_::_1_::dtor$0 @ 0x1802422D6 (_CDefView--_SearchOnTextFilter_--_1_--dtor$0.c)
 *     _CRunDlg::OKPushed_::_1_::dtor$0 @ 0x1802C3394 (_CRunDlg--OKPushed_--_1_--dtor$0.c)
 *     _CExplorerBrowser::_BrowseToView_::_1_::dtor$5 @ 0x1802E02DD (_CExplorerBrowser--_BrowseToView_--_1_--dtor$5.c)
 *     _CTravelLog::Travel_::_1_::dtor$0 @ 0x1803FCD8A (_CTravelLog--Travel_--_1_--dtor$0.c)
 *     _CProperTreeHost::_NavigateTo_::_1_::dtor$0 @ 0x18049BBB2 (_CProperTreeHost--_NavigateTo_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DBF00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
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
