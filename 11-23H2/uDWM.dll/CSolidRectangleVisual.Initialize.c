/*
 * XREFs of ?Initialize@CSolidRectangleVisual@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CVisual@@MEAAJXZ
 */

__int64 __fastcall CSolidRectangleVisual::Initialize(CSolidRectangleVisual *this)
{
  *((_OWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  return CVisual::Initialize(this);
}
