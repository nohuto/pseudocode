/*
 * XREFs of ??_GCAppListExtensionItem@@UEAAPEAXI@Z @ 0x180401010
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppListExtensionItem@@UEAA@XZ @ 0x180400E6C (--1CAppListExtensionItem@@UEAA@XZ.c)
 */

CAppListExtensionItem *__fastcall CAppListExtensionItem::`scalar deleting destructor'(
        CAppListExtensionItem *this,
        char a2)
{
  CAppListExtensionItem::~CAppListExtensionItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
