/*
 * XREFs of ??1CDesktopThumbnail@@MEAA@XZ
 * Callers:
 *     ??_ECDesktopThumbnail@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CDesktopThumbnailBase@@MEAA@XZ
 */

void __fastcall CDesktopThumbnail::~CDesktopThumbnail(CDesktopThumbnail *this)
{
  *(_QWORD *)this = &CDesktopThumbnail::`vftable';
  CDesktopThumbnail::s_pThumbnailNoRef = 0LL;
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 36);
  CDesktopThumbnailBase::~CDesktopThumbnailBase(this);
}
