/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___ @ 0x1806B9530
 * Callers:
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x18009ABC0 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18009C470 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18009C5B4 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1800CE500 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1800CE5F0 (-GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z.c)
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x1800CE7D0 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 *     ?Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x1800DF900 (-Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     _DesktopIconLayoutDataModel::ValidateDataModelIntegrity_::_1_::dtor$0 @ 0x18018689F (_DesktopIconLayoutDataModel--ValidateDataModelIntegrity_--_1_--dtor$0.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder *v1; // rcx

  v1 = (wil::details::ThreadFailureCallbackHolder *)(a1 + 16);
  if ( *((_DWORD *)v1 + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v1);
}
