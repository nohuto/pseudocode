/*
 * XREFs of ??_ECItemTranslatedEvent@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CItemTranslatedEvent@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CItemTranslatedEvent *__fastcall CItemTranslatedEvent::`vector deleting destructor'(
        CItemTranslatedEvent *this,
        char a2)
{
  CItemTranslatedEvent::~CItemTranslatedEvent(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
