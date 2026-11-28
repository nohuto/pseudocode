/*
 * XREFs of ?GetRuntimeClassName@CObservableItem@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804536D0
 * Callers:
 *     ?GetRuntimeClassName@CObservableItem@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180144100 (-GetRuntimeClassName@CObservableItem@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180144120 (-GetRuntimeClassName@CObservableItem@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180144140 (-GetRuntimeClassName@CObservableItem@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180144160 (-GetRuntimeClassName@CObservableItem@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WEA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180144180 (-GetRuntimeClassName@CObservableItem@@WEA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WEI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801441A0 (-GetRuntimeClassName@CObservableItem@@WEI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WFA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801441C0 (-GetRuntimeClassName@CObservableItem@@WFA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CObservableItem::GetRuntimeClassName(CObservableItem *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Storage.ObservableItem", 0x27u, a2);
}
