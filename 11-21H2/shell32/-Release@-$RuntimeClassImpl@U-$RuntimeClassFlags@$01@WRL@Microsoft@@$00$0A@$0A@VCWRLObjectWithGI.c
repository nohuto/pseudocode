/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DBF00
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x180057038 (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 *     ??1CShellExecute@@AEAA@XZ @ 0x180096A90 (--1CShellExecute@@AEAA@XZ.c)
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800A8754 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ??$Make@VTelemetryCorrelationVectorServiceProvider@@V?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@12@$$QEAV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Z @ 0x1800AB488 (--$Make@VTelemetryCorrelationVectorServiceProvider@@V-$unique_ptr@VTraceLoggingCorrelationVector.c)
 *     ?QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800CF100 (-QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x180135D40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_180135D40.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x180135D60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_180135D60.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@WDI@EAAKXZ @ 0x180135D80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_180135D80.c)
 *     ??1?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x180210E54 (--1-$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??4?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180211208 (--4-$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@PEBGIPEAUIContextMenu@@PEAUIShellItemArray@@@Z @ 0x1802261AC (-FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@PEBGIPEAUIContextMenu@@PEAUIShellItem.c)
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x18022A460 (-Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18023E71C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1802420C8 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1802C2E30 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802DFE64 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x1803FCC20 (-Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18049B7D0 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(
        volatile signed __int32 *a1)
{
  __int64 v1; // r9
  __int64 v2; // r8
  unsigned int v3; // ebx

  v1 = 0x7FFFFFFFLL;
  do
    v2 = *((unsigned int *)a1 + 23);
  while ( (_DWORD)v2 != 0x7FFFFFFF && (_DWORD)v2 != _InterlockedCompareExchange(a1 + 23, v2 - 1, v2) );
  v3 = v2 - 1;
  if ( (_DWORD)v2 == 1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, __int64, __int64))(*(_QWORD *)a1 + 40LL))(
        a1,
        1LL,
        v2,
        0x7FFFFFFFLL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, _QWORD, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL))(
        Microsoft::WRL::Details::ModuleBase::module_,
        *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_,
        v2,
        v1);
  }
  return v3;
}
