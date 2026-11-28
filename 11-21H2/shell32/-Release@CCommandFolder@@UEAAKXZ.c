/*
 * XREFs of ?Release@CCommandFolder@@UEAAKXZ @ 0x180446C40
 * Callers:
 *     ?Release@CCommandFolder@@W7EAAKXZ @ 0x180143600 (-Release@CCommandFolder@@W7EAAKXZ.c)
 *     ?Release@CCommandFolder@@WBA@EAAKXZ @ 0x180143620 (-Release@CCommandFolder@@WBA@EAAKXZ.c)
 *     ?Release@CCommandFolder@@WBI@EAAKXZ @ 0x180143640 (-Release@CCommandFolder@@WBI@EAAKXZ.c)
 *     ?Release@CCommandFolder@@WCI@EAAKXZ @ 0x180143660 (-Release@CCommandFolder@@WCI@EAAKXZ.c)
 *     ??1CCommandFolderEnum@@EEAA@XZ @ 0x1804457A8 (--1CCommandFolderEnum@@EEAA@XZ.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18044753C (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CCommandFolder_CreateInstance @ 0x180448430 (CCommandFolder_CreateInstance.c)
 * Callees:
 *     ??_ECCommandFolder@@EEAAPEAXI@Z @ 0x180445844 (--_ECCommandFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCommandFolder::Release(CCommandFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CCommandFolder::`vector deleting destructor'(this, 1);
  return v1;
}
