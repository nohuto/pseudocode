/*
 * XREFs of ??_ECTypeAheadFramework@@EEAAPEAXI@Z @ 0x1806354A0
 * Callers:
 *     ??_ECTypeAheadFramework@@GBI@EAAPEAXI@Z @ 0x180180BB0 (--_ECTypeAheadFramework@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CTypeAheadFramework@@UEAAKXZ @ 0x180635D60 (-Release@CTypeAheadFramework@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CTypeAheadFramework@@EEAA@XZ @ 0x18063532C (--1CTypeAheadFramework@@EEAA@XZ.c)
 */

CTypeAheadFramework *__fastcall CTypeAheadFramework::`vector deleting destructor'(CTypeAheadFramework *this, char a2)
{
  CTypeAheadFramework::~CTypeAheadFramework(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
