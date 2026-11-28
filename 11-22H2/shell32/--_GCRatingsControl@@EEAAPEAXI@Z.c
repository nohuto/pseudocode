/*
 * XREFs of ??_GCRatingsControl@@EEAAPEAXI@Z @ 0x1804C7C20
 * Callers:
 *     ?Release@CRatingsControl@@UEAAKXZ @ 0x1804C87C0 (-Release@CRatingsControl@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1804C7B54 (--1CRatingsControl@@EEAA@XZ.c)
 */

CRatingsControl *__fastcall CRatingsControl::`scalar deleting destructor'(CRatingsControl *this, char a2)
{
  CRatingsControl::~CRatingsControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
