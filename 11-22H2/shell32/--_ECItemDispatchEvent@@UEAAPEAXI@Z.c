/*
 * XREFs of ??_ECItemDispatchEvent@@UEAAPEAXI@Z @ 0x180567980
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CItemDispatchEvent@@UEAA@XZ @ 0x1805676D4 (--1CItemDispatchEvent@@UEAA@XZ.c)
 */

CItemDispatchEvent *__fastcall CItemDispatchEvent::`vector deleting destructor'(CItemDispatchEvent *this, char a2)
{
  CItemDispatchEvent::~CItemDispatchEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
