/*
 * XREFs of ??_ECTypeAheadFramework@@EEAAPEAXI@Z @ 0x180634A50
 * Callers:
 *     ??_ECTypeAheadFramework@@GBI@EAAPEAXI@Z @ 0x180181100 (--_ECTypeAheadFramework@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CTypeAheadFramework@@UEAAKXZ @ 0x180635310 (-Release@CTypeAheadFramework@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CTypeAheadFramework@@EEAA@XZ @ 0x1806348DC (--1CTypeAheadFramework@@EEAA@XZ.c)
 */

CTypeAheadFramework *__fastcall CTypeAheadFramework::`vector deleting destructor'(CTypeAheadFramework *this, char a2)
{
  CTypeAheadFramework::~CTypeAheadFramework(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
