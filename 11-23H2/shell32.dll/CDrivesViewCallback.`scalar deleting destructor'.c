/*
 * XREFs of ??_GCDrivesViewCallback@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECDrivesViewCallback@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CDrivesViewCallback@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDrivesViewCallback *__fastcall CDrivesViewCallback::`scalar deleting destructor'(CDrivesViewCallback *this, char a2)
{
  CDrivesViewCallback::~CDrivesViewCallback(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
