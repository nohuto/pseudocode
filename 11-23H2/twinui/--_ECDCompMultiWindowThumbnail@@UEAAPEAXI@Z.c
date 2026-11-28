/*
 * XREFs of ??_ECDCompMultiWindowThumbnail@@UEAAPEAXI@Z @ 0x180209F40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompMultiWindowThumbnail@@UEAA@XZ @ 0x180209564 (--1CDCompMultiWindowThumbnail@@UEAA@XZ.c)
 */

CDCompMultiWindowThumbnail *__fastcall CDCompMultiWindowThumbnail::`vector deleting destructor'(
        CDCompMultiWindowThumbnail *this,
        char a2)
{
  CDCompMultiWindowThumbnail::~CDCompMultiWindowThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
