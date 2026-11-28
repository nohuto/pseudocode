/*
 * XREFs of ??_GCCommandButtonSite@@UEAAPEAXI@Z @ 0x1802B2280
 * Callers:
 *     ?Release@CPlayMusicCommand@@UEAAKXZ @ 0x1802B6DD0 (-Release@CPlayMusicCommand@@UEAAKXZ.c)
 *     ?Release@CCommandButtonSite@@UEAAKXZ @ 0x1803D0F80 (-Release@CCommandButtonSite@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CNewItemCommand@@UEAA@XZ @ 0x1802A6AFC (--1CNewItemCommand@@UEAA@XZ.c)
 */

CCommandButtonSite *__fastcall CCommandButtonSite::`scalar deleting destructor'(CCommandButtonSite *this, char a2)
{
  CNewItemCommand::~CNewItemCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
