/*
 * XREFs of ?close_reset@?$close_invoke_helper@$00P6AJPEAUHKEY__@@@Z$1?RegCloseKey@@YAJ0@ZPEAU1@@details@wil@@SAXPEAUHKEY__@@@Z @ 0x180163798
 * Callers:
 *     ?GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ @ 0x18003CE70 (-GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ.c)
 *     _lambda_5a51ce284699f0acc741bd28450f0086_::operator() @ 0x18003CF1C (_lambda_5a51ce284699f0acc741bd28450f0086_--operator().c)
 *     _lambda_715f26a8cf03ec1bdf3d6747fabae5e9_::operator() @ 0x18003D024 (_lambda_715f26a8cf03ec1bdf3d6747fabae5e9_--operator().c)
 *     _lambda_d1e543e32deb761d4b0a6b2d9b3a008a_::operator() @ 0x18003D7A0 (_lambda_d1e543e32deb761d4b0a6b2d9b3a008a_--operator().c)
 *     _lambda_7a32b90734f372e87ecd5e5e89c702f7_::operator() @ 0x18003D8F8 (_lambda_7a32b90734f372e87ecd5e5e89c702f7_--operator().c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x18003DA30 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x1803EA0A0 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1803EA40C (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803EAB48 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     CreatePerUserExtensionIdentifier @ 0x1803EB260 (CreatePerUserExtensionIdentifier.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::close_invoke_helper<1,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),HKEY__ *>::close_reset(
        HKEY hKey)
{
  DWORD LastError; // ebx

  LastError = GetLastError();
  RegCloseKey(hKey);
  SetLastError(LastError);
}
