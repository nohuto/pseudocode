/*
 * XREFs of ?PublishServices@CLockScreenCallBrokerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180070B00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x18001BCA4 (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 */

HRESULT __fastcall CLockScreenCallBrokerFactory::PublishServices(
        CLockScreenCallBrokerFactory *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  DWORD *lpdwRegister; // rbx
  IUnknown *AsSite; // rax

  lpdwRegister = (DWORD *)((char *)this + 88);
  AsSite = CSourceViewSizePreference::GetAsSite((CLockScreenCallBrokerFactory *)((char *)this - 24));
  return CoRegisterClassObject(&CLSID_LockScreenCallBroker, AsSite, 4u, 1u, lpdwRegister);
}
