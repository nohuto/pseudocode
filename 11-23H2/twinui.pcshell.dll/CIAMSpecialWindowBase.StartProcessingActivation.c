/*
 * XREFs of ?StartProcessingActivation@CIAMSpecialWindowBase@@UEAAXPEAUIImmersiveShellHookService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveShellHookService@@@Z
 */

void __fastcall CIAMSpecialWindowBase::StartProcessingActivation(
        CIAMSpecialWindowBase *this,
        struct IImmersiveShellHookService *a2)
{
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=((__int64 *)this + 5, (__int64)a2);
}
