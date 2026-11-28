/*
 * XREFs of ??1CBandProxy@@EEAA@XZ @ 0x1803875FC
 * Callers:
 *     ??_GCBandProxy@@EEAAPEAXI@Z @ 0x180387654 (--_GCBandProxy@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIWebBrowser2@@@@YAXPEAPEAUIWebBrowser2@@@Z @ 0x1803875C4 (--$SafeRelease@UIWebBrowser2@@@@YAXPEAPEAUIWebBrowser2@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBandProxy::~CBandProxy(CBandProxy *this)
{
  *(_QWORD *)this = &CBandProxy::`vftable'{for `IShellBandProxy'};
  *((_QWORD *)this + 1) = &CBandProxy::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 3) = &CBandProxy::`vftable'{for `IServiceProvider'};
  SafeRelease<IWebBrowser2>((__int64 *)this + 5);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 2);
}
