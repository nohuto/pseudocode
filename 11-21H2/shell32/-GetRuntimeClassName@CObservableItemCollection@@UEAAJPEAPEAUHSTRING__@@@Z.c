/*
 * XREFs of ?GetRuntimeClassName@CObservableItemCollection@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180453700
 * Callers:
 *     ?GetRuntimeClassName@CObservableItemCollection@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801441E0 (-GetRuntimeClassName@CObservableItemCollection@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180144200 (-GetRuntimeClassName@CObservableItemCollection@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180144220 (-GetRuntimeClassName@CObservableItemCollection@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180144240 (-GetRuntimeClassName@CObservableItemCollection@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180144260 (-GetRuntimeClassName@CObservableItemCollection@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180144280 (-GetRuntimeClassName@CObservableItemCollection@@WDI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WFI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801442A0 (-GetRuntimeClassName@CObservableItemCollection@@WFI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WGA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801442C0 (-GetRuntimeClassName@CObservableItemCollection@@WGA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CObservableItemCollection::GetRuntimeClassName(CObservableItemCollection *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Storage.ObservableItemCollection", 0x31u, a2);
}
