/*
 * XREFs of ??_GCAppListExtensionItem@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppListExtensionItem@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CAppListExtensionItem *__fastcall CAppListExtensionItem::`scalar deleting destructor'(
        CAppListExtensionItem *this,
        char a2)
{
  CAppListExtensionItem::~CAppListExtensionItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
