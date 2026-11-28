/*
 * XREFs of ??_ECDCompWindowThumbnail@@UEAAPEAXI@Z @ 0x1801ED7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompWindowThumbnail@@UEAA@XZ @ 0x1801ECBA4 (--1CDCompWindowThumbnail@@UEAA@XZ.c)
 */

CDCompWindowThumbnail *__fastcall CDCompWindowThumbnail::`vector deleting destructor'(
        CDCompWindowThumbnail *this,
        char a2)
{
  CDCompWindowThumbnail::~CDCompWindowThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
