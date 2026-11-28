/*
 * XREFs of ?SetBackgroundTaskExtensionsList@CApplicationTileInformation@@UEAAJPEAUIXMLDOMNodeList@@@Z @ 0x1805067C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CApplicationTileInformation::SetBackgroundTaskExtensionsList(
        CApplicationTileInformation *this,
        struct IXMLDOMNodeList *a2)
{
  char *v2; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi

  v2 = (char *)this + 88;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 11);
  return ((__int64 (__fastcall *)(struct IXMLDOMNodeList *, GUID *, char *))QueryInterface)(
           a2,
           &GUID_2933bf82_7b36_11d2_b20e_00c04f983e60,
           v2);
}
