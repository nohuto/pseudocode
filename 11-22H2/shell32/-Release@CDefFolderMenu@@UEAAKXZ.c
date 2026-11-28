/*
 * XREFs of ?Release@CDefFolderMenu@@UEAAKXZ @ 0x1800965F0
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x18006A9D0 (SHCreateDefaultContextMenu.c)
 *     ?Release@CDefFolderMenu@@WBA@EAAKXZ @ 0x18016BC70 (-Release@CDefFolderMenu@@WBA@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WBI@EAAKXZ @ 0x18016BC90 (-Release@CDefFolderMenu@@WBI@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WCA@EAAKXZ @ 0x18016BCB0 (-Release@CDefFolderMenu@@WCA@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WCI@EAAKXZ @ 0x18016BCD0 (-Release@CDefFolderMenu@@WCI@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WDA@EAAKXZ @ 0x18016BCF0 (-Release@CDefFolderMenu@@WDA@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WDI@EAAKXZ @ 0x18016BD10 (-Release@CDefFolderMenu@@WDI@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WEA@EAAKXZ @ 0x18016BD30 (-Release@CDefFolderMenu@@WEA@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WEI@EAAKXZ @ 0x18016BD50 (-Release@CDefFolderMenu@@WEI@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WFA@EAAKXZ @ 0x18016BD70 (-Release@CDefFolderMenu@@WFA@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WFI@EAAKXZ @ 0x18016BD90 (-Release@CDefFolderMenu@@WFI@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WGA@EAAKXZ @ 0x18016BDB0 (-Release@CDefFolderMenu@@WGA@EAAKXZ.c)
 *     CDefFolderMenu_CreateInstance @ 0x1802BFF60 (CDefFolderMenu_CreateInstance.c)
 * Callees:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x1800972F4 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CDefFolderMenu::Release(CDefFolderMenu *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 26);
  if ( !v2 && this )
  {
    CDefFolderMenu::~CDefFolderMenu(this);
    operator delete(this, 0x578uLL);
  }
  return v2;
}
