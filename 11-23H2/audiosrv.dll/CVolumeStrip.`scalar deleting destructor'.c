/*
 * XREFs of ??_GCVolumeStrip@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVolumeStrip@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CVolumeStrip *__fastcall CVolumeStrip::`scalar deleting destructor'(CVolumeStrip *this, char a2)
{
  CVolumeStrip::~CVolumeStrip(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
