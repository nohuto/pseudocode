/*
 * XREFs of ??1PageRedirect@ControlPanelNavigationTelemetry@@QEAA@XZ @ 0x1803B0F04
 * Callers:
 *     ?LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z @ 0x1803B9FD4 (-LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z.c)
 *     _LaunchRedirectedControlPanelEntryPoint_::_1_::dtor$0 @ 0x1803BA11A (_LaunchRedirectedControlPanelEntryPoint_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VControlPanelNavigationTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1803B2AA4 (-Destroy@-$ActivityBase@VControlPanelNavigationTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe.c)
 */

void __fastcall ControlPanelNavigationTelemetry::PageRedirect::~PageRedirect(
        ControlPanelNavigationTelemetry::PageRedirect *this)
{
  *(_QWORD *)this = &ControlPanelNavigationTelemetry::PageRedirect::`vftable';
  wil::ActivityBase<ControlPanelNavigationTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ControlPanelNavigationTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ControlPanelNavigationTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
