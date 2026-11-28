/*
 * XREFs of ??_ECFolder@@EEAAPEAXI@Z @ 0x1806610C8
 * Callers:
 *     ??_ECFolder@@GCI@EAAPEAXI@Z @ 0x1801818B0 (--_ECFolder@@GCI@EAAPEAXI@Z.c)
 *     ??_ECFolder@@GFA@EAAPEAXI@Z @ 0x1801818D0 (--_ECFolder@@GFA@EAAPEAXI@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x1806621B0 (-Release@CFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolder@@EEAA@XZ @ 0x1801DE0C0 (--1CFolder@@EEAA@XZ.c)
 */

CFolder *__fastcall CFolder::`vector deleting destructor'(CFolder *this, char a2)
{
  CFolder::~CFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
