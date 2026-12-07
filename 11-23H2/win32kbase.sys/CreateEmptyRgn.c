/*
 * XREFs of CreateEmptyRgn
 * Callers:
 *     <none>
 * Callees:
 *     GreCreateRectRgnIndirect
 */

struct HOBJ__ *CreateEmptyRgn()
{
  return GreCreateRectRgnIndirect((struct _RECTL *)&gZero);
}
