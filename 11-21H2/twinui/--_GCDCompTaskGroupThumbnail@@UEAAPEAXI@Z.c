/*
 * XREFs of ??_GCDCompTaskGroupThumbnail@@UEAAPEAXI@Z @ 0x1801ED5E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompMultiWindowThumbnail@@UEAA@XZ @ 0x1801ECA80 (--1CDCompMultiWindowThumbnail@@UEAA@XZ.c)
 */

CDCompTaskGroupThumbnail *__fastcall CDCompTaskGroupThumbnail::`scalar deleting destructor'(
        CDCompTaskGroupThumbnail *this,
        char a2)
{
  *((_DWORD *)this + 161) = -1073741823;
  CDCompMultiWindowThumbnail::~CDCompMultiWindowThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
