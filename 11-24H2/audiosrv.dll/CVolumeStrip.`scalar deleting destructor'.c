/*
 * XREFs of ??_GCVolumeStrip@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVolumeStrip@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CVolumeStrip *__fastcall CVolumeStrip::`scalar deleting destructor'(CVolumeStrip *this, char a2)
{
  CVolumeStrip::~CVolumeStrip(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xC8);
  }
  return this;
}
