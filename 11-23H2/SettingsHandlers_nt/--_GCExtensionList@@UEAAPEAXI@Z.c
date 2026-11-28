/*
 * XREFs of ??_GCExtensionList@@UEAAPEAXI@Z @ 0x180216DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000C674 (--3@YAXPEAX@Z.c)
 *     ??1CExtensionList@@UEAA@XZ @ 0x1802169D0 (--1CExtensionList@@UEAA@XZ.c)
 */

CExtensionList *__fastcall CExtensionList::`scalar deleting destructor'(CExtensionList *this, char a2)
{
  CExtensionList::~CExtensionList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
