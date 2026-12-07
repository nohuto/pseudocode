/*
 * XREFs of ??_ESwitchItemThumbnailElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SwitchItemThumbnailElement@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SwitchItemThumbnailElement *__fastcall SwitchItemThumbnailElement::`vector deleting destructor'(
        SwitchItemThumbnailElement *this,
        char a2)
{
  SwitchItemThumbnailElement::~SwitchItemThumbnailElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
