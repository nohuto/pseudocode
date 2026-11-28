/*
 * XREFs of ?OnDestroy@CCIDGroupControl@@UEAAXXZ @ 0x18051E870
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIAppControl@@@@YAXPEAPEAUIAppControl@@@Z @ 0x18051E500 (--$SafeRelease@UIAppControl@@@@YAXPEAPEAUIAppControl@@@Z.c)
 */

void __fastcall CCIDGroupControl::OnDestroy(CCIDGroupControl *this)
{
  void *v2; // rcx
  void *v3; // rcx

  SafeRelease<IAppControl>((__int64 *)this + 26);
  CoTaskMemFree(*((LPVOID *)this + 27));
  v2 = (void *)*((_QWORD *)this + 28);
  *((_QWORD *)this + 27) = 0LL;
  CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 29);
  *((_QWORD *)this + 28) = 0LL;
  CoTaskMemFree(v3);
  *((_QWORD *)this + 29) = 0LL;
  DirectUI::Element::OnDestroy(this);
}
