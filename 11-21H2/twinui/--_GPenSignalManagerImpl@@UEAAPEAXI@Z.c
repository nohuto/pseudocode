/*
 * XREFs of ??_GPenSignalManagerImpl@@UEAAPEAXI@Z @ 0x1800117C8
 * Callers:
 *     ??_EPenSignalManagerImpl@@WCI@EAAPEAXI@Z @ 0x1800D5F50 (--_EPenSignalManagerImpl@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1PenSignalManagerImpl@@UEAA@XZ @ 0x180011808 (--1PenSignalManagerImpl@@UEAA@XZ.c)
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
