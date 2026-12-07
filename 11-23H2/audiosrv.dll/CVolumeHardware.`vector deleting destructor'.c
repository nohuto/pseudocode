/*
 * XREFs of ??_ECVolumeHardware@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVolumeHardware@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CVolumeHardware *__fastcall CVolumeHardware::`vector deleting destructor'(CVolumeHardware *this, char a2)
{
  CVolumeHardware::~CVolumeHardware(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
