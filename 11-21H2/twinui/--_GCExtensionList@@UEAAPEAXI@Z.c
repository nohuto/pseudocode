/*
 * XREFs of ??_GCExtensionList@@UEAAPEAXI@Z @ 0x180401050
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExtensionList@@UEAA@XZ @ 0x180400EBC (--1CExtensionList@@UEAA@XZ.c)
 */

CExtensionList *__fastcall CExtensionList::`scalar deleting destructor'(CExtensionList *this, char a2)
{
  CExtensionList::~CExtensionList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
