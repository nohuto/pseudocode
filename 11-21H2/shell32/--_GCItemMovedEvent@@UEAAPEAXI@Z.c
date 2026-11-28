/*
 * XREFs of ??_GCItemMovedEvent@@UEAAPEAXI@Z @ 0x1804B96E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CItemMovedEvent@@UEAA@XZ @ 0x1804B9404 (--1CItemMovedEvent@@UEAA@XZ.c)
 */

CItemMovedEvent *__fastcall CItemMovedEvent::`scalar deleting destructor'(CItemMovedEvent *this, char a2)
{
  CItemMovedEvent::~CItemMovedEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
