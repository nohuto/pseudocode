/*
 * XREFs of ??_GCItemMovedEvent@@UEAAPEAXI@Z @ 0x180567A00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CItemMovedEvent@@UEAA@XZ @ 0x18056772C (--1CItemMovedEvent@@UEAA@XZ.c)
 */

CItemMovedEvent *__fastcall CItemMovedEvent::`scalar deleting destructor'(CItemMovedEvent *this, char a2)
{
  CItemMovedEvent::~CItemMovedEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
