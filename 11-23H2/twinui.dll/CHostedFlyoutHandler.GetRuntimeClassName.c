/*
 * XREFs of ?GetRuntimeClassName@CHostedFlyoutHandler@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRuntimeClassName@CProximityShareOperation@@UEAAJPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall CHostedFlyoutHandler::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return CProximityShareOperation::GetRuntimeClassName((CProximityShareOperation *)(a1 - 16), a2);
}
