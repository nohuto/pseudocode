/*
 * XREFs of ?PublishServices@CLockScreenCallBrokerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ
 */

HRESULT __fastcall CLockScreenCallBrokerFactory::PublishServices(
        CLockScreenCallBrokerFactory *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  DWORD *lpdwRegister; // rbx
  IUnknown *AsSite; // rax

  lpdwRegister = (DWORD *)((char *)this + 88);
  AsSite = CSourceViewSizePreference::GetAsSite((__int64)this - 24);
  return CoRegisterClassObject(&CLSID_LockScreenCallBroker, AsSite, 4u, 1u, lpdwRegister);
}
