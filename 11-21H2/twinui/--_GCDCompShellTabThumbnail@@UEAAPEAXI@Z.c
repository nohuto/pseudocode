/*
 * XREFs of ??_GCDCompShellTabThumbnail@@UEAAPEAXI@Z @ 0x1801ED760
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompShellTabThumbnail@@UEAA@XZ @ 0x1801ECB00 (--1CDCompShellTabThumbnail@@UEAA@XZ.c)
 */

CDCompShellTabThumbnail *__fastcall CDCompShellTabThumbnail::`scalar deleting destructor'(
        CDCompShellTabThumbnail *this,
        char a2)
{
  CDCompShellTabThumbnail::~CDCompShellTabThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
