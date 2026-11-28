/*
 * XREFs of ??_ECDCompDesktopThumbnail@@UEAAPEAXI@Z @ 0x1801ED6E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompDesktopThumbnail@@UEAA@XZ @ 0x1801EC960 (--1CDCompDesktopThumbnail@@UEAA@XZ.c)
 */

CDCompDesktopThumbnail *__fastcall CDCompDesktopThumbnail::`vector deleting destructor'(
        CDCompDesktopThumbnail *this,
        char a2)
{
  CDCompDesktopThumbnail::~CDCompDesktopThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
