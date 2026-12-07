/*
 * XREFs of ??_GCCommandButtonSite@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CCommandButtonSite@@UEAAKXZ
 *     ?Release@CPlayMusicCommand@@UEAAKXZ
 * Callees:
 *     ??1CNewItemCommand@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCommandButtonSite *__fastcall CCommandButtonSite::`scalar deleting destructor'(CCommandButtonSite *this, char a2)
{
  CNewItemCommand::~CNewItemCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
