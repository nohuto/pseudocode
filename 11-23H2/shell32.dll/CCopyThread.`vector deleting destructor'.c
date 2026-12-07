/*
 * XREFs of ??_ECCopyThread@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCopyThread@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCopyThread *__fastcall CCopyThread::`vector deleting destructor'(CCopyThread *this, char a2)
{
  CCopyThread::~CCopyThread(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
