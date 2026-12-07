/*
 * XREFs of ??_GCAppControlHost@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1HWNDFloat@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAppControlHost *__fastcall CAppControlHost::`scalar deleting destructor'(CAppControlHost *this, char a2)
{
  HWNDFloat::~HWNDFloat(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
