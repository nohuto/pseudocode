/*
 * XREFs of ??1CSimpleItemResources@@UEAA@XZ @ 0x180312D28
 * Callers:
 *     ??_ECSimpleItemResources@@UEAAPEAXI@Z @ 0x180312E50 (--_ECSimpleItemResources@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CSimpleItemResources::~CSimpleItemResources(CSimpleItemResources *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
