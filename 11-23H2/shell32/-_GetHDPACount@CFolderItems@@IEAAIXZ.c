/*
 * XREFs of ?_GetHDPACount@CFolderItems@@IEAAIXZ @ 0x180662C44
 * Callers:
 *     ?Skip@CEnumFolderItems@@UEAAJK@Z @ 0x180662BA0 (-Skip@CEnumFolderItems@@UEAAJK@Z.c)
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x180663040 (-get_Count@CFolderItems@@UEAAJPEAJ@Z.c)
 * Callees:
 *     ?_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ @ 0x1801DEB36 (-_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ.c)
 */

__int64 __fastcall CFolderItems::_GetHDPACount(CFolderItems *this)
{
  unsigned int v1; // ebx
  struct _DPA *HDPA; // rax

  v1 = 0;
  HDPA = CFolderItems::_GetHDPA(this);
  if ( HDPA )
    return *(unsigned int *)HDPA;
  return v1;
}
