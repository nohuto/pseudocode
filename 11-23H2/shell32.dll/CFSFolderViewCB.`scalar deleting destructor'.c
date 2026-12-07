/*
 * XREFs of ??_GCFSFolderViewCB@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECFSFolderViewCB@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

CFSFolderViewCB *__fastcall CFSFolderViewCB::`scalar deleting destructor'(CFSFolderViewCB *this, char a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 11);
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
