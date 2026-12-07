/*
 * XREFs of ?GetRuntimeClassName@CCurrentLocationRequestedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCurrentLocationRequestedEventArgs::GetRuntimeClassName(
        CCurrentLocationRequestedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.CurrentLocationRequestedEventArgs", 0x42u, a2);
}
