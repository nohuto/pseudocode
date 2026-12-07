/*
 * XREFs of ??1CSimpleItemResources@@UEAA@XZ
 * Callers:
 *     ??_ECSimpleItemResources@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CSimpleItemResources::~CSimpleItemResources(CSimpleItemResources *this)
{
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
