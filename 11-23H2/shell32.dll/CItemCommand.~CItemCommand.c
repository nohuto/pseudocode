/*
 * XREFs of ??1CItemCommand@@UEAA@XZ
 * Callers:
 *     ??_GCItemCommand@@UEAAPEAXI@Z
 * Callees:
 *     ??1CItemCommandBase@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CItemCommand::~CItemCommand(CItemCommand *this)
{
  volatile int *v2; // rdx

  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 32);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 31);
  CItemCommandBase::~CItemCommandBase(this, v2);
}
