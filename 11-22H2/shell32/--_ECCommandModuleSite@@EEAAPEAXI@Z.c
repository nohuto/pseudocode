/*
 * XREFs of ??_ECCommandModuleSite@@EEAAPEAXI@Z @ 0x1800413E0
 * Callers:
 *     ?Release@CCommandModuleSite@@UEAAKXZ @ 0x1800413A0 (-Release@CCommandModuleSite@@UEAAKXZ.c)
 * Callees:
 *     ??1CCommandModuleSite@@EEAA@XZ @ 0x1800404F4 (--1CCommandModuleSite@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CCommandModuleSite *__fastcall CCommandModuleSite::`vector deleting destructor'(CCommandModuleSite *this, char a2)
{
  CCommandModuleSite::~CCommandModuleSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x30uLL);
  return this;
}
