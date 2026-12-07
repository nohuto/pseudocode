/*
 * XREFs of ?_GetHDPACount@CFolderItems@@IEAAIXZ
 * Callers:
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z
 *     ?Skip@CEnumFolderItems@@UEAAJK@Z
 * Callees:
 *     ?_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ
 */

__int64 __fastcall CFolderItems::_GetHDPACount(CFolderItems *this)
{
  unsigned int v1; // ebx
  struct _DPA *HDPA; // rax

  v1 = 0;
  HDPA = CFolderItems::_GetHDPA(this);
  if ( HDPA )
  {
    return *(unsigned int *)HDPA;
  }
  return v1;
}
