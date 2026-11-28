/*
 * XREFs of ??_GCGetPropertiesWorkItem@@EEAAPEAXI@Z @ 0x18003B690
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGetPropertiesWorkItem@@EEAA@XZ @ 0x18003DDF0 (--1CGetPropertiesWorkItem@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CGetPropertiesWorkItem *__fastcall CGetPropertiesWorkItem::`scalar deleting destructor'(
        CGetPropertiesWorkItem *this,
        char a2)
{
  CGetPropertiesWorkItem::~CGetPropertiesWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x90uLL);
  return this;
}
