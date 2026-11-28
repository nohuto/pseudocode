/*
 * XREFs of ??_GCLayoutDefinition@@UEAAPEAXI@Z @ 0x180365AD0
 * Callers:
 *     ?Release@CLayoutDefinition@@UEAAKXZ @ 0x180367970 (-Release@CLayoutDefinition@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CLayoutDefinition@@UEAA@XZ @ 0x180365808 (--1CLayoutDefinition@@UEAA@XZ.c)
 */

CLayoutDefinition *__fastcall CLayoutDefinition::`scalar deleting destructor'(CLayoutDefinition *this, char a2)
{
  CLayoutDefinition::~CLayoutDefinition(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
