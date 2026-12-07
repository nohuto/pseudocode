/*
 * XREFs of ??_GCMuteHardware@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMuteHardware@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMuteHardware *__fastcall CMuteHardware::`scalar deleting destructor'(CMuteHardware *this, char a2)
{
  CMuteHardware::~CMuteHardware(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
