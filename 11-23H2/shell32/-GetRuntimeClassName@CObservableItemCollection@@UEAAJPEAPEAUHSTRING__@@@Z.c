/*
 * XREFs of ?GetRuntimeClassName@CObservableItemCollection@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804DAE60
 * Callers:
 *     ?GetRuntimeClassName@CObservableItemCollection@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180179BA0 (-GetRuntimeClassName@CObservableItemCollection@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180179BC0 (-GetRuntimeClassName@CObservableItemCollection@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180179BE0 (-GetRuntimeClassName@CObservableItemCollection@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180179C00 (-GetRuntimeClassName@CObservableItemCollection@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180179C20 (-GetRuntimeClassName@CObservableItemCollection@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180179C40 (-GetRuntimeClassName@CObservableItemCollection@@WDI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WFI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180179C60 (-GetRuntimeClassName@CObservableItemCollection@@WFI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItemCollection@@WGA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180179C80 (-GetRuntimeClassName@CObservableItemCollection@@WGA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CObservableItemCollection::GetRuntimeClassName(CObservableItemCollection *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Storage.ObservableItemCollection", 0x31u, a2);
}
