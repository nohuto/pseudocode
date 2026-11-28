/*
 * XREFs of ?GetRuntimeClassName@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1805B9290
 * Callers:
 *     ?GetRuntimeClassName@CItemCommandBase@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18017E6B0 (-GetRuntimeClassName@CItemCommandBase@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CItemCommandBase@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18017E6D0 (-GetRuntimeClassName@CItemCommandBase@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CItemCommandBase@@WEA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18017E6F0 (-GetRuntimeClassName@CItemCommandBase@@WEA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CItemCommandBase@@WEI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18017E710 (-GetRuntimeClassName@CItemCommandBase@@WEI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CItemCommandBase::GetRuntimeClassName(CItemCommandBase *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Storage.ItemCommand", 0x24u, a2);
}
