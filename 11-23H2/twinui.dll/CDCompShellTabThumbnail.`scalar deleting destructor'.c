/*
 * XREFs of ??_GCDCompShellTabThumbnail@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompShellTabThumbnail@@UEAA@XZ
 */

CDCompShellTabThumbnail *__fastcall CDCompShellTabThumbnail::`scalar deleting destructor'(
        CDCompShellTabThumbnail *this,
        char a2)
{
  CDCompShellTabThumbnail::~CDCompShellTabThumbnail(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
