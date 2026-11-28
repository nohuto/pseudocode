/*
 * XREFs of ?GetRuntimeClassName@CContactCallActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D8A20
 * Callers:
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C6A20 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C6A40 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C6A60 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C6A80 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactCallActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C6AA0 (-GetRuntimeClassName@CContactCallActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactCallActivatedEventArgs::GetRuntimeClassName(
        CContactCallActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.ContactCallActivatedEventArgs", 0x41u, a2);
}
