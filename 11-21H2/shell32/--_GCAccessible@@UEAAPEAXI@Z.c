/*
 * XREFs of ??_GCAccessible@@UEAAPEAXI@Z @ 0x1805C9DB0
 * Callers:
 *     ?Release@CAccessible@@UEAAKXZ @ 0x1805CA540 (-Release@CAccessible@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CAccessible@@UEAA@XZ @ 0x1805C9CA8 (--1CAccessible@@UEAA@XZ.c)
 */

CAccessible *__fastcall CAccessible::`scalar deleting destructor'(CAccessible *this, char a2)
{
  CAccessible::~CAccessible(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
