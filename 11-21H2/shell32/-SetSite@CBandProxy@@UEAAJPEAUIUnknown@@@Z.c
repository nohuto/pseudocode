/*
 * XREFs of ?SetSite@CBandProxy@@UEAAJPEAUIUnknown@@@Z @ 0x180387BC0
 * Callers:
 *     ?SetSite@CBandProxy@@W7EAAJPEAUIUnknown@@@Z @ 0x18013E820 (-SetSite@CBandProxy@@W7EAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIWebBrowser2@@@@YAXPEAPEAUIWebBrowser2@@@Z @ 0x1803875C4 (--$SafeRelease@UIWebBrowser2@@@@YAXPEAPEAUIWebBrowser2@@@Z.c)
 */

__int64 __fastcall CBandProxy::SetSite(CBandProxy *this, struct IUnknown *a2)
{
  *((_DWORD *)this + 9) = 0;
  SafeRelease<IWebBrowser2>((__int64 *)this + 5);
  IUnknown_Set((IUnknown **)this + 2, a2);
  return 0LL;
}
