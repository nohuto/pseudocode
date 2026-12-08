/*
 * XREFs of ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z
 *     ?OKPushed@CRunDlg@@AEAAHXZ
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z
 */

__int64 *__fastcall TelemetryCorrelationVectorServiceProvider::ChainSite(
        __int64 *a1,
        CWRLObjectWithGITSite *a2,
        struct IUnknown *a3)
{
  __int64 *v4; // rbx

  v4 = a1;
  if ( a2 )
  {
    CWRLObjectWithGITSite::SetSite(a2, a3);
    a1 = v4;
    *v4 = (__int64)a2 + 40;
  }
  else
  {
    *a1 = (__int64)a3;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((struct IShellItem *)a1);
  return v4;
}
