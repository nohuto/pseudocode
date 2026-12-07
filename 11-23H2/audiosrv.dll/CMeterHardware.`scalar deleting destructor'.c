/*
 * XREFs of ??_GCMeterHardware@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMeterHardware@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMeterHardware *__fastcall CMeterHardware::`scalar deleting destructor'(CMeterHardware *this, char a2)
{
  CMeterHardware::~CMeterHardware(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
