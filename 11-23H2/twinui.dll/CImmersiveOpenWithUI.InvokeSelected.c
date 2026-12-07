/*
 * XREFs of ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z
 *     ?AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NXZ
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z
 *     ?InvokeAssocHandler@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z
 *     ?InvokeSearchWebTile@CImmersiveOpenWithUI@@AEAAJXZ
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z
 *     ?IsSearchWebTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z
 *     ?TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CImmersiveOpenWithUI::InvokeSelected(CImmersiveOpenWithUI *this, IUnknown **a2)
{
  const struct _GUID *v2; // rdi
  __int64 v5; // rcx
  OpenWithTelemetry *v6; // rcx
  int v7; // esi
  int v8; // edi
  __int64 v9; // r8
  int v10; // eax

  v2 = (const struct _GUID *)(*((_QWORD *)this + 211) + 8LL);
  if ( OpenWithTelemetry::IsEnabled((__int64)this) )
  {
    wil::details::static_lazy<OpenWithTelemetry>::get(
      v5,
      (void (__cdecl *)())_lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
    OpenWithTelemetry::TileInvoked_(v6, *((const unsigned __int16 **)this + 43), v2);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 288LL))(*((_QWORD *)this + 9));
  v7 = 2;
  if ( (unsigned __int8)DirectUI::Element::IsDescendent(*((_QWORD *)this + 28), *((_QWORD *)this + 30)) )
  {
    v7 = 1;
  }
  else if ( (unsigned __int8)DirectUI::Element::IsDescendent(*((_QWORD *)this + 24), *((_QWORD *)this + 30)) )
  {
    v7 = 4;
  }
  else if ( (unsigned __int8)DirectUI::Element::IsDescendent(*((_QWORD *)this + 26), *((_QWORD *)this + 30)) )
  {
    v7 = 5;
  }
  else if ( (unsigned __int8)DirectUI::Element::IsDescendent(*((_QWORD *)this + 25), *((_QWORD *)this + 30)) )
  {
    v7 = 7;
  }
  else if ( (unsigned __int8)DirectUI::Element::IsDescendent(*((_QWORD *)this + 27), *((_QWORD *)this + 30)) )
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
      {
        *((_BYTE *)this + 541) = 1;
      }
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
    {
      CImmersiveOpenWithUI::InvokeAssocHandler((IUnknown *)this, a2);
    }
  }
  CImmersiveOpenWithUI::_OnClose((__int64)this, v8, v9, (int (__fastcall ***)(__int64, GUID *, __int64 *))*a2);
}
