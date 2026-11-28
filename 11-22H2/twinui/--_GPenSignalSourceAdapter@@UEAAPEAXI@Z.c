/*
 * XREFs of ??_GPenSignalSourceAdapter@@UEAAPEAXI@Z @ 0x1800511F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1PenSignalSourceAdapter@@UEAA@XZ @ 0x1800519A8 (--1PenSignalSourceAdapter@@UEAA@XZ.c)
 */

PenSignalSourceAdapter *__fastcall PenSignalSourceAdapter::`scalar deleting destructor'(
        PenSignalSourceAdapter *this,
        char a2)
{
  PenSignalSourceAdapter::~PenSignalSourceAdapter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
