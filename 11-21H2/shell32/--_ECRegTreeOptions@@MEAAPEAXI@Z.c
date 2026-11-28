/*
 * XREFs of ??_ECRegTreeOptions@@MEAAPEAXI@Z @ 0x18041178C
 * Callers:
 *     ??_ECRegTreeOptions@@O7EAAPEAXI@Z @ 0x1801413C0 (--_ECRegTreeOptions@@O7EAAPEAXI@Z.c)
 *     ?Release@CRegTreeOptions@@UEAAKXZ @ 0x180413B90 (-Release@CRegTreeOptions@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CRegTreeOptions@@MEAA@XZ @ 0x1804112F0 (--1CRegTreeOptions@@MEAA@XZ.c)
 */

CRegTreeOptions *__fastcall CRegTreeOptions::`vector deleting destructor'(CRegTreeOptions *this, char a2)
{
  CRegTreeOptions::~CRegTreeOptions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
