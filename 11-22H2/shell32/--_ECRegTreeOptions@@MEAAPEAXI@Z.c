/*
 * XREFs of ??_ECRegTreeOptions@@MEAAPEAXI@Z @ 0x1804975AC
 * Callers:
 *     ??_ECRegTreeOptions@@O7EAAPEAXI@Z @ 0x180176710 (--_ECRegTreeOptions@@O7EAAPEAXI@Z.c)
 *     ?Release@CRegTreeOptions@@UEAAKXZ @ 0x180499BE0 (-Release@CRegTreeOptions@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CRegTreeOptions@@MEAA@XZ @ 0x180497180 (--1CRegTreeOptions@@MEAA@XZ.c)
 */

CRegTreeOptions *__fastcall CRegTreeOptions::`vector deleting destructor'(CRegTreeOptions *this, char a2)
{
  CRegTreeOptions::~CRegTreeOptions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
