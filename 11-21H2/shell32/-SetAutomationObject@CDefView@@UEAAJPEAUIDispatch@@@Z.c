/*
 * XREFs of ?SetAutomationObject@CDefView@@UEAAJPEAUIDispatch@@@Z @ 0x1800B5620
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B56C0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::SetAutomationObject(CDefView *this, struct IDispatch *a2)
{
  IUnknown **v2; // rdi

  v2 = (IUnknown **)((char *)this + 960);
  IUnknown_SetOwner(*((_QWORD *)this + 120), 0LL);
  IUnknown_SetSite(*v2, 0LL);
  IUnknown_Set(v2, a2);
  IUnknown_SetOwner(*v2, (char *)this - 24);
  IUnknown_SetSite(*v2, *((IUnknown **)this + 67));
  return 0LL;
}
