/*
 * XREFs of ??_GCExtensionList@@UEAAPEAXI@Z @ 0x180269A90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18005DC14 (--3@YAXPEAX@Z.c)
 *     ??1CExtensionList@@UEAA@XZ @ 0x1802696EC (--1CExtensionList@@UEAA@XZ.c)
 */

CExtensionList *__fastcall CExtensionList::`scalar deleting destructor'(CExtensionList *this, char a2)
{
  CExtensionList::~CExtensionList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
