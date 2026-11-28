/*
 * XREFs of ??_ECOpenWithGalleryButton@@UEAAPEAXI@Z @ 0x1803091E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNewItemCommand@@UEAA@XZ @ 0x18005FECC (--1CNewItemCommand@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

COpenWithGalleryButton *__fastcall COpenWithGalleryButton::`vector deleting destructor'(
        COpenWithGalleryButton *this,
        char a2)
{
  CNewItemCommand::~CNewItemCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
