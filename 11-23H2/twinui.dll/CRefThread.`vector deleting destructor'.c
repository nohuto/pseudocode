/*
 * XREFs of ??_ECRefThread@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRefThread@@MEAA@XZ
 */

IUnknown *__fastcall CRefThread::`vector deleting destructor'(IUnknown *this, char a2)
{
  CRefThread::~CRefThread(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
