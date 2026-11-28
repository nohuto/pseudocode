/*
 * XREFs of ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180267140
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1800E7C60 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180264DAC (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x18026753C (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x180267A18 (-IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18026A0F8 (-TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z @ 0x18026A3F8 (-_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z.c)
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18026D70C (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x18026DE9C (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x18026EEF0 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z @ 0x18026EFEC (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::InvokeSelected(
        CImmersiveOpenWithUI *this,
        struct CImmersiveOpenWithUI::ElementData *a2)
{
  const struct _GUID *v2; // rbx
  __int64 v5; // rcx
  OpenWithTelemetry *v6; // rcx
  unsigned int v7; // r14d
  unsigned int v8; // ebp
  int v9; // eax
  __int64 v10; // rdi
  int (__fastcall *v11)(__int64, _QWORD, const GUID *, GUID *, __int64 *); // rbx
  __int64 v12; // r8
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v14[16]; // [rsp+38h] [rbp-40h] BYREF

  v2 = (const struct _GUID *)(*((_QWORD *)this + 210) + 8LL);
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
    v8 = 1;
  }
  else if ( DirectUI::Element::IsDescendent(
              *((DirectUI::Element **)this + 24),
              *((struct DirectUI::Element **)this + 30)) )
  {
    v8 = 4;
  }
  else if ( DirectUI::Element::IsDescendent(
              *((DirectUI::Element **)this + 26),
              *((struct DirectUI::Element **)this + 30)) )
  {
    v8 = 5;
  }
  else if ( DirectUI::Element::IsDescendent(
              *((DirectUI::Element **)this + 25),
              *((struct DirectUI::Element **)this + 30)) )
  {
    v8 = 7;
  }
  else
  {
    v8 = 2;
    if ( DirectUI::Element::IsDescendent(*((DirectUI::Element **)this + 27), *((struct DirectUI::Element **)this + 30)) )
      v8 = 8;
  }
  if ( CImmersiveOpenWithUI::IsStoreTile(*((struct DirectUI::Element **)this + 30)) )
    v8 = 3;
  if ( (unsigned __int8)CImmersiveOpenWithUI::_AllowMakeDefault(this, v8 == 3) )
  {
    CImmersiveOpenWithUI::_MakeDefault(this, *((struct DirectUI::Element **)this + 30));
    if ( v8 != 4 )
      *((_BYTE *)this + 533) = 1;
  }
  if ( *((_BYTE *)this + 532) )
    v7 = ((unsigned __int8)~*((_BYTE *)a2 + 16) >> 1) & 1;
  CImmersiveOpenWithUI::ClearRecentlyInstalled(this);
  v9 = *((_DWORD *)this + 128);
  *((_BYTE *)this + 530) = 1;
  if ( ((v9 & 4) == 0 || v8 == 3) && (v8 != 8 || (v9 & 0x800) == 0) )
  {
    v10 = *((_QWORD *)this + 42);
    v13 = 0LL;
    v11 = *(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    if ( v11(v10, 0LL, &BHID_DataObject, &GUID_0000010e_0000_0000_c000_000000000046, &v13) >= 0 )
    {
      IUnknown_SetSite(*(IUnknown **)a2, (IUnknown *)this + 4);
      CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired(this, a2);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)a2 + 64LL))(*(_QWORD *)a2, v13);
      IUnknown_SetSite(*(IUnknown **)a2, 0LL);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &ImmersiveOpenWithUI_InvokeApp,
          v12,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v14);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  }
  CImmersiveOpenWithUI::_OnClose(this, v8, v7);
}
