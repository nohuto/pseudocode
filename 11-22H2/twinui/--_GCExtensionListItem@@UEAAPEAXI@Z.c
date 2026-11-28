/*
 * XREFs of ??_GCExtensionListItem@@UEAAPEAXI@Z @ 0x180403DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExtensionListItem@@UEAA@XZ @ 0x180403C08 (--1CExtensionListItem@@UEAA@XZ.c)
 */

CExtensionListItem *__fastcall CExtensionListItem::`scalar deleting destructor'(CExtensionListItem *this, char a2)
{
  CExtensionListItem::~CExtensionListItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
