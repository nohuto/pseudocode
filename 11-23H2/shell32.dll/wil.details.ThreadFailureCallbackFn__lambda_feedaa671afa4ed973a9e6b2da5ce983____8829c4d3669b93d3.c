/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___
 * Callers:
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z
 *     ?Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z
 *     _DesktopIconLayoutDataModel::ValidateDataModelIntegrity_::_1_::dtor$0
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

void __fastcall wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder *v1; // rcx

  v1 = (wil::details::ThreadFailureCallbackHolder *)(a1 + 16);
  if ( *((_DWORD *)v1 + 6) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching(v1);
  }
}
