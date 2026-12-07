/*
 * XREFs of ApplyMagInputTransform
 * Callers:
 *     <none>
 * Callees:
 *     AcquireMagInputLock
 *     MagInputTransform
 *     MagnificationTransformPoint
 *     PtInRect
 */

void __fastcall ApplyMagInputTransform(POINT *a1, POINT *a2)
{
  const RECT *v4; // rax
  RECT *v5; // rdi

  AcquireMagInputLock();
  v4 = (const RECT *)MagInputTransform();
  v5 = (RECT *)v4;
  if ( v4 )
  {
    if ( PtInRect(v4 + 1, *a1) )
    {
      MagnificationTransformPoint((__int128 *)&v5->left, (int *)a1);
    }
    if ( PtInRect(v5 + 1, *a2) )
    {
      MagnificationTransformPoint((__int128 *)&v5->left, (int *)a2);
    }
  }
  _InterlockedExchange64(&gpMagInputLock, 0LL);
}
