/*
 * XREFs of ??_GCCommandButtonSite@@UEAAPEAXI@Z @ 0x180309320
 * Callers:
 *     ?Release@CPlayMusicCommand@@UEAAKXZ @ 0x18030EC90 (-Release@CPlayMusicCommand@@UEAAKXZ.c)
 *     ?Release@CCommandButtonSite@@UEAAKXZ @ 0x1804510C0 (-Release@CCommandButtonSite@@UEAAKXZ.c)
 * Callees:
 *     ??1CNewItemCommand@@UEAA@XZ @ 0x18005FECC (--1CNewItemCommand@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CCommandButtonSite *__fastcall CCommandButtonSite::`scalar deleting destructor'(CCommandButtonSite *this, char a2)
{
  CNewItemCommand::~CNewItemCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
