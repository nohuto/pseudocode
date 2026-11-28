/*
 * XREFs of ??1DefViewSearchNavigate@FileExplorerTelemetry@@QEAA@XZ @ 0x180368190
 * Callers:
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x180380D7C (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 *     _CDefView::_NavigateTextFilter_::_1_::dtor$2 @ 0x180380F04 (_CDefView--_NavigateTextFilter_--_1_--dtor$2.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x180383880 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     _CDefView::_SearchOnTextFilter_::_1_::dtor$2 @ 0x180383AA5 (_CDefView--_SearchOnTextFilter_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18036A97C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FileExplorerTelemetry::DefViewSearchNavigate::~DefViewSearchNavigate(
        FileExplorerTelemetry::DefViewSearchNavigate *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::DefViewSearchNavigate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
