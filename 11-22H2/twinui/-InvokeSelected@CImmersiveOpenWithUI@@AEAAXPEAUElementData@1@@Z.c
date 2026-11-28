/*
 * XREFs of ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x18027EC08
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18010C480 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NXZ @ 0x18027C304 (-AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NXZ.c)
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18027C6A4 (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?InvokeAssocHandler@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x18027E9FC (-InvokeAssocHandler@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z.c)
 *     ?InvokeSearchWebTile@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027EB1C (-InvokeSearchWebTile@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x18027EF30 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?IsSearchWebTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18027F078 (-IsSearchWebTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18027F470 (-IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180281DC0 (-TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180285288 (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z @ 0x180286984 (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::InvokeSelected(CImmersiveOpenWithUI *this, IUnknown **a2)
{
  const struct _GUID *v2; // rdi
  __int64 v5; // rcx
  OpenWithTelemetry *v6; // rcx
  int v7; // esi
  unsigned int v8; // edi
  __int64 v9; // r8
  int v10; // eax

  v2 = (const struct _GUID *)(*((_QWORD *)this + 211) + 8LL);
  if ( OpenWithTelemetry::IsEnabled((unsigned __int8)this, (unsigned __int64)a2) )
  {
    wil::details::static_lazy<OpenWithTelemetry>::get(
      v5,
      _lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
    OpenWithTelemetry::TileInvoked_(v6, *((const unsigned __int16 **)this + 43), v2);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 288LL))(*((_QWORD *)this + 9));
  v7 = 2;
  if ( DirectUI::Element::IsDescendent(*((DirectUI::Element **)this + 28), *((struct DirectUI::Element **)this + 30)) )
  {
    v7 = 1;
  }
  else if ( DirectUI::Element::IsDescendent(
              *((DirectUI::Element **)this + 24),
              *((struct DirectUI::Element **)this + 30)) )
  {
    v7 = 4;
  }
  else if ( DirectUI::Element::IsDescendent(
              *((DirectUI::Element **)this + 26),
              *((struct DirectUI::Element **)this + 30)) )
  {
    v7 = 5;
  }
  else if ( DirectUI::Element::IsDescendent(
              *((DirectUI::Element **)this + 25),
              *((struct DirectUI::Element **)this + 30)) )
  {
    v7 = 7;
  }
  else if ( DirectUI::Element::IsDescendent(
              *((DirectUI::Element **)this + 27),
              *((struct DirectUI::Element **)this + 30)) )
  {
    v7 = 8;
  }
  if ( CImmersiveOpenWithUI::IsStoreTile(*((struct DirectUI::Element **)this + 30)) )
  {
    v8 = 3;
  }
  else if ( CImmersiveOpenWithUI::IsSearchWebTile(*((struct DirectUI::Element **)this + 30)) )
  {
    v8 = 9;
  }
  else
  {
    v8 = v7;
    if ( CImmersiveOpenWithUI::AllowMakeDefault(this) )
    {
      CImmersiveOpenWithUI::_MakeDefault(this, *((struct DirectUI::Element **)this + 30));
      if ( v7 != 4 )
        *((_BYTE *)this + 541) = 1;
    }
  }
  CImmersiveOpenWithUI::ClearRecentlyInstalled(this);
  *((_BYTE *)this + 538) = 1;
  if ( v8 == 9 )
  {
    CImmersiveOpenWithUI::InvokeSearchWebTile((const WCHAR **)this);
  }
  else
  {
    v10 = *((_DWORD *)this + 130);
    if ( ((v10 & 4) == 0 || v8 == 3) && (v8 != 8 || (v10 & 0x800) == 0) )
      CImmersiveOpenWithUI::InvokeAssocHandler((IUnknown *)this, a2);
  }
  CImmersiveOpenWithUI::_OnClose(this, v8, v9, *a2);
}
