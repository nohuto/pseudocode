/*
 * XREFs of ??_GCISFMenuCallback@@EEAAPEAXI@Z @ 0x18067657C
 * Callers:
 *     ??_ECISFMenuCallback@@G7EAAPEAXI@Z @ 0x1801832B0 (--_ECISFMenuCallback@@G7EAAPEAXI@Z.c)
 *     ?Release@CISFMenuCallback@@UEAAKXZ @ 0x180676740 (-Release@CISFMenuCallback@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CISFMenuCallback@@EEAA@XZ @ 0x180676520 (--1CISFMenuCallback@@EEAA@XZ.c)
 */

CISFMenuCallback *__fastcall CISFMenuCallback::`scalar deleting destructor'(CISFMenuCallback *this, char a2)
{
  CISFMenuCallback::~CISFMenuCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
