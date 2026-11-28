/*
 * XREFs of ?_OnDefViewMode@CNetFolderViewCB@@AEAAJKPEAW4FOLDERVIEWMODE@@@Z @ 0x18052D9B8
 * Callers:
 *     ?RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z @ 0x18052D7C0 (-RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18003AD38 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 */

__int64 __fastcall CNetFolderViewCB::_OnDefViewMode(CNetFolderViewCB *this, __int64 a2, enum FOLDERVIEWMODE *a3)
{
  *a3 = (unsigned int)IsOS_OS_SERVERADMINUI() != 0 ? FVM_DETAILS : FVM_TILE;
  return 0LL;
}
