/*
 * XREFs of ??1CItemCommand@@UEAA@XZ @ 0x1805B826C
 * Callers:
 *     ??_GCItemCommand@@UEAAPEAXI@Z @ 0x1805B8850 (--_GCItemCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CItemCommand::~CItemCommand(CItemCommand *this)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 32);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 31);
  CItemCommandBase::~CItemCommandBase(this);
}
