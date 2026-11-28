/*
 * XREFs of ??_GPenSignalManagerImpl@@UEAAPEAXI@Z @ 0x18008CA28
 * Callers:
 *     ??_EPenSignalManagerImpl@@WCI@EAAPEAXI@Z @ 0x1800F1340 (--_EPenSignalManagerImpl@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1PenSignalManagerImpl@@UEAA@XZ @ 0x18008CA68 (--1PenSignalManagerImpl@@UEAA@XZ.c)
 */

PenSignalManagerImpl *__fastcall PenSignalManagerImpl::`scalar deleting destructor'(
        PenSignalManagerImpl *this,
        char a2)
{
  PenSignalManagerImpl::~PenSignalManagerImpl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
