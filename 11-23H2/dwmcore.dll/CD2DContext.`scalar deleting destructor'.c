/*
 * XREFs of ??_GCD2DContext@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CD2DContext@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

volatile signed __int32 **__fastcall CD2DContext::`scalar deleting destructor'(volatile signed __int32 **this, char a2)
{
  CD2DContext::~CD2DContext(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
