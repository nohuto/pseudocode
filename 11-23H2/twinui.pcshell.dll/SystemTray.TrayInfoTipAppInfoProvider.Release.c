/*
 * XREFs of ?Release@TrayInfoTipAppInfoProvider@SystemTray@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$EventInvocationContextProvider@$00@details@wil@@UEAAKXZ
 */

__int64 __fastcall SystemTray::TrayInfoTipAppInfoProvider::Release(__int64 a1)
{
  return wil::details::EventInvocationContextProvider<1>::Release(a1 - 16);
}
