/*
 * XREFs of ??_GCDCompTaskGroupThumbnail_Legacy@@UEAAPEAXI@Z @ 0x180209E00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompMultiWindowThumbnail@@UEAA@XZ @ 0x180209564 (--1CDCompMultiWindowThumbnail@@UEAA@XZ.c)
 */

CDCompTaskGroupThumbnail_Legacy *__fastcall CDCompTaskGroupThumbnail_Legacy::`scalar deleting destructor'(
        CDCompTaskGroupThumbnail_Legacy *this,
        char a2)
{
  *((_DWORD *)this + 161) = -1073741823;
  CDCompMultiWindowThumbnail::~CDCompMultiWindowThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
