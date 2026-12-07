/*
 * XREFs of ??_ECShellItemThumbnailElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShellItemThumbnailElement@@UEAA@XZ
 */

CShellItemThumbnailElement *__fastcall CShellItemThumbnailElement::`vector deleting destructor'(
        CShellItemThumbnailElement *this,
        char a2)
{
  CShellItemThumbnailElement::~CShellItemThumbnailElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
