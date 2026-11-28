/*
 * XREFs of ?GetRuntimeClassName@CObservableItemCollectionVectorChangedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180453730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CObservableItemCollectionVectorChangedEventArgs::GetRuntimeClassName(
        CObservableItemCollectionVectorChangedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Foundation.Collections.IVectorChangedEventArgs", 0x36u, a2);
}
