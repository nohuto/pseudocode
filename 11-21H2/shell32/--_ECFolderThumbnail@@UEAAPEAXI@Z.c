/*
 * XREFs of ??_ECFolderThumbnail@@UEAAPEAXI@Z @ 0x18050CD70
 * Callers:
 *     ??_ECFolderThumbnail@@WGI@EAAPEAXI@Z @ 0x180148550 (--_ECFolderThumbnail@@WGI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderThumbnail@@UEAA@XZ @ 0x18050CCFC (--1CFolderThumbnail@@UEAA@XZ.c)
 */

CFolderThumbnail *__fastcall CFolderThumbnail::`vector deleting destructor'(CFolderThumbnail *this, char a2)
{
  CFolderThumbnail::~CFolderThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
