/*
 * XREFs of ??_ECD2DResource@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CD2DResource@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CD2DResource *__fastcall CD2DResource::`vector deleting destructor'(CD2DResource *this, char a2)
{
  CD2DResource::~CD2DResource(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
