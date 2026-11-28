/*
 * XREFs of ??0?$heap_implements@VControlPanelLinkSite@@@impl@winrt@@QEAA@PEBG@Z @ 0x18010E8E4
 * Callers:
 *     ??$make_self@VControlPanelLinkSite@@AEAPEBG@winrt@@YA?AU?$com_ptr@VControlPanelLinkSite@@@0@AEAPEBG@Z @ 0x18010E890 (--$make_self@VControlPanelLinkSite@@AEAPEBG@winrt@@YA-AU-$com_ptr@VControlPanelLinkSite@@@0@AEAP.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::heap_implements<ControlPanelLinkSite>::heap_implements<ControlPanelLinkSite>(
        __int64 a1,
        const WCHAR *a2)
{
  *(_QWORD *)a1 = &Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>::`vftable';
  *(_QWORD *)(a1 + 8) = &Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)a1 = &ControlPanelLinkSite::`vftable'{for `winrt::impl::producer_convert<ControlPanelLinkSite,IServiceProvider,void>'};
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 8) = &ControlPanelLinkSite::`vftable'{for `winrt::impl::producer_convert<ControlPanelLinkSite,IVerifyingTrust,void>'};
  *(_QWORD *)(a1 + 16) = &winrt::impl::heap_implements<ControlPanelLinkSite>::`vftable';
  if ( a2 )
    SHStrDupW(a2, (LPWSTR *)(a1 + 32));
  *(_QWORD *)a1 = &ControlPanelLinkSite::`vftable'{for `winrt::impl::producer_convert<ControlPanelLinkSite,IServiceProvider,void>'};
  *(_QWORD *)(a1 + 8) = &ControlPanelLinkSite::`vftable'{for `winrt::impl::producer_convert<ControlPanelLinkSite,IVerifyingTrust,void>'};
  *(_QWORD *)(a1 + 16) = &winrt::impl::heap_implements<ControlPanelLinkSite>::`vftable';
  return a1;
}
