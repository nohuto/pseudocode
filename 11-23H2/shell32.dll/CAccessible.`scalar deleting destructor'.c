/*
 * XREFs of ??_GCAccessible@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CAccessible@@UEAAKXZ
 * Callees:
 *     ??1CAccessible@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAccessible *__fastcall CAccessible::`scalar deleting destructor'(CAccessible *this, char a2)
{
  CAccessible::~CAccessible(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
