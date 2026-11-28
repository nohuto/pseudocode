/*
 * XREFs of ??_GCSyncStatusHandler@@EEAAPEAXI@Z @ 0x18069EAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSyncStatusHandler@@EEAA@XZ @ 0x18069EA10 (--1CSyncStatusHandler@@EEAA@XZ.c)
 */

CSyncStatusHandler *__fastcall CSyncStatusHandler::`scalar deleting destructor'(CSyncStatusHandler *this, char a2)
{
  CSyncStatusHandler::~CSyncStatusHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
