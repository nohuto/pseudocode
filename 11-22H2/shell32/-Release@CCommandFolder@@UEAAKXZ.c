/*
 * XREFs of ?Release@CCommandFolder@@UEAAKXZ @ 0x1801CAD40
 * Callers:
 *     ?Release@CCommandFolder@@W7EAAKXZ @ 0x180178A10 (-Release@CCommandFolder@@W7EAAKXZ.c)
 *     ?Release@CCommandFolder@@WBA@EAAKXZ @ 0x180178A30 (-Release@CCommandFolder@@WBA@EAAKXZ.c)
 *     ?Release@CCommandFolder@@WBI@EAAKXZ @ 0x180178A50 (-Release@CCommandFolder@@WBI@EAAKXZ.c)
 *     ?Release@CCommandFolder@@WCI@EAAKXZ @ 0x180178A70 (-Release@CCommandFolder@@WCI@EAAKXZ.c)
 *     ??1CCommandFolderEnum@@EEAA@XZ @ 0x1801CA9C8 (--1CCommandFolderEnum@@EEAA@XZ.c)
 *     CCommandFolder_CreateInstance @ 0x1801CB030 (CCommandFolder_CreateInstance.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CF93C (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECCommandFolder@@EEAAPEAXI@Z @ 0x1801CAA1C (--_ECCommandFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCommandFolder::Release(CCommandFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CCommandFolder::`vector deleting destructor'(this, 1);
  return v1;
}
