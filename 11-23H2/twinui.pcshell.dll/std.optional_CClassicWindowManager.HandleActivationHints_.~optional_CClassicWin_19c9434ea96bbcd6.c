/*
 * XREFs of ??1?$optional@UHandleActivationHints@CClassicWindowManager@@@std@@QEAA@XZ
 * Callers:
 *     _CClassicWindowManager::_HandleActivation_::_1_::dtor$0
 *     _CClassicWindowManager::HandleActivation_::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall std::optional<CClassicWindowManager::HandleActivationHints>::~optional<CClassicWindowManager::HandleActivationHints>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    return Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)a1);
  }
  return result;
}
