/*
 * XREFs of ??_GCAccessible@@UEAAPEAXI@Z @ 0x180676F60
 * Callers:
 *     ?Release@CAccessible@@UEAAKXZ @ 0x1806776D0 (-Release@CAccessible@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CAccessible@@UEAA@XZ @ 0x180676E58 (--1CAccessible@@UEAA@XZ.c)
 */

CAccessible *__fastcall CAccessible::`scalar deleting destructor'(CAccessible *this, char a2)
{
  CAccessible::~CAccessible(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
