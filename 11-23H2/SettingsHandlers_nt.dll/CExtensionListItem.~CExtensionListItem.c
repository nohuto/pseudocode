/*
 * XREFs of ??1CExtensionListItem@@UEAA@XZ
 * Callers:
 *     ??_GCExtensionListItem@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall CExtensionListItem::~CExtensionListItem(CExtensionListItem *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 7) = -1073741823;
}
