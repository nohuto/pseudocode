/*
 * XREFs of ??_GDXGVMBUSCHANNEL@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGVMBUSCHANNEL@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

void **__fastcall DXGVMBUSCHANNEL::`scalar deleting destructor'(void **this, char a2)
{
  DXGVMBUSCHANNEL::~DXGVMBUSCHANNEL(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
