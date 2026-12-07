/*
 * XREFs of ?SetSite@CBandProxy@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?SetSite@CBandProxy@@W7EAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$SafeRelease@UIWebBrowser2@@@@YAXPEAPEAUIWebBrowser2@@@Z
 */

__int64 __fastcall CBandProxy::SetSite(CBandProxy *this, struct IUnknown *a2)
{
  *((_DWORD *)this + 9) = 0;
  SafeRelease<IWebBrowser2>((__int64 *)this + 5);
  IUnknown_Set((IUnknown **)this + 2, a2);
  return 0LL;
}
