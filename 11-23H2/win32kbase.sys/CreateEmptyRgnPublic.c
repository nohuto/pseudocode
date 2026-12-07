/*
 * XREFs of CreateEmptyRgnPublic
 * Callers:
 *     _GetDCEx
 *     InitUserScreen
 *     UserSetDCVisRgn
 * Callees:
 *     GreCreateRectRgnIndirect
 *     HmgSetOwner
 */

struct HOBJ__ *CreateEmptyRgnPublic()
{
  struct HOBJ__ *RectRgnIndirect; // rbx

  RectRgnIndirect = GreCreateRectRgnIndirect((struct _RECTL *)&gZero);
  if ( RectRgnIndirect )
  {
    PsGetCurrentProcessId();
    HmgSetOwner(RectRgnIndirect, 0, 4);
  }
  return RectRgnIndirect;
}
