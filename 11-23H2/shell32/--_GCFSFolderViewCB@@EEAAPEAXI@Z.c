/*
 * XREFs of ??_GCFSFolderViewCB@@EEAAPEAXI@Z @ 0x1801D2D6A
 * Callers:
 *     ??_ECFSFolderViewCB@@GCI@EAAPEAXI@Z @ 0x18017DB70 (--_ECFSFolderViewCB@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1801B3F34 (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 */

CFSFolderViewCB *__fastcall CFSFolderViewCB::`scalar deleting destructor'(CFSFolderViewCB *this, char a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 11);
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
