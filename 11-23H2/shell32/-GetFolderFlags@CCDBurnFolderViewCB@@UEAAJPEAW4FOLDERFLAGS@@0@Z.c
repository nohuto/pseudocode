/*
 * XREFs of ?GetFolderFlags@CCDBurnFolderViewCB@@UEAAJPEAW4FOLDERFLAGS@@0@Z @ 0x1800E8E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolderViewCB::GetFolderFlags(
        CCDBurnFolderViewCB *this,
        enum FOLDERFLAGS *a2,
        enum FOLDERFLAGS *a3)
{
  *a2 = FWF_USESEARCHFOLDER|FWF_NOBROWSERVIEWSTATE;
  *a3 = FWF_USESEARCHFOLDER|FWF_NOBROWSERVIEWSTATE;
  return 0LL;
}
