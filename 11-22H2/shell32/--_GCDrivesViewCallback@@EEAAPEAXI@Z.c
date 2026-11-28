/*
 * XREFs of ??_GCDrivesViewCallback@@EEAAPEAXI@Z @ 0x1805756F0
 * Callers:
 *     ??_ECDrivesViewCallback@@GCI@EAAPEAXI@Z @ 0x18017D640 (--_ECDrivesViewCallback@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CDrivesViewCallback@@EEAA@XZ @ 0x1801D421E (--1CDrivesViewCallback@@EEAA@XZ.c)
 */

CDrivesViewCallback *__fastcall CDrivesViewCallback::`scalar deleting destructor'(CDrivesViewCallback *this, char a2)
{
  CDrivesViewCallback::~CDrivesViewCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
