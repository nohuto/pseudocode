/*
 * XREFs of ??B?$ComPtrRef@V?$ComPtr@UIDCompositionRenderTargetPartner@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIDCompositionRenderTargetPartner@@XZ
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner>>::operator IDCompositionRenderTargetPartner * *(
        __int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((RTL_SRWLOCK *)*a1);
  return v1;
}
