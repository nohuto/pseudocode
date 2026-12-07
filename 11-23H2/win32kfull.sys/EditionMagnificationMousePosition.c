/*
 * XREFs of EditionMagnificationMousePosition
 * Callers:
 *     <none>
 * Callees:
 *     AcquireMagInputLock
 *     MagInputTransform
 *     MagnificationTransformPoint
 *     PtInRect
 */

void __fastcall EditionMagnificationMousePosition(POINT *a1)
{
  const RECT *v2; // rax
  __int128 *v3; // r8

  AcquireMagInputLock();
  v2 = (const RECT *)MagInputTransform();
  if ( v2 && PtInRect(v2 + 1, *a1) )
  {
    MagnificationTransformPoint(v3, (int *)a1);
  }
  _InterlockedExchange64(&gpMagInputLock, 0LL);
}
