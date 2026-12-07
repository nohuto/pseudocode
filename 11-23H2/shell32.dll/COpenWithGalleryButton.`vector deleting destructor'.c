/*
 * XREFs of ??_ECOpenWithGalleryButton@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNewItemCommand@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

COpenWithGalleryButton *__fastcall COpenWithGalleryButton::`vector deleting destructor'(
        COpenWithGalleryButton *this,
        char a2)
{
  CNewItemCommand::~CNewItemCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
