/*
 * XREFs of ??_ECHandler@CCrashDetector@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CCrashDetector::CHandler *__fastcall CCrashDetector::CHandler::`vector deleting destructor'(
        CCrashDetector::CHandler *this,
        char a2)
{
  *(_QWORD *)this = &CCrashDetector::CHandler::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
