/*
 * XREFs of ??_GCGetPropertiesWorkItem@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGetPropertiesWorkItem@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CGetPropertiesWorkItem *__fastcall CGetPropertiesWorkItem::`scalar deleting destructor'(
        CGetPropertiesWorkItem *this,
        char a2)
{
  CGetPropertiesWorkItem::~CGetPropertiesWorkItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
