/*
 * XREFs of ??_GPenSignalManagerImpl@@UEAAPEAXI@Z
 * Callers:
 *     ??_EPenSignalManagerImpl@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1PenSignalManagerImpl@@UEAA@XZ
 */

PenSignalManagerImpl *__fastcall PenSignalManagerImpl::`scalar deleting destructor'(
        PenSignalManagerImpl *this,
        char a2)
{
  PenSignalManagerImpl::~PenSignalManagerImpl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
