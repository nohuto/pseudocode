/*
 * XREFs of ?bCheckRectIntersectSurface@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@@Z
 * Callers:
 *     NtGdiEngBitBlt
 * Callees:
 *     <none>
 */

bool __fastcall bCheckRectIntersectSurface(struct _SURFOBJ *a1, struct _RECTL *a2)
{
  LONG left; // r9d
  bool result; // al
  LONG top; // r8d
  LONG cx; // r11d
  LONG cy; // r10d
  HDEV hdev; // rcx

  left = a2->left;
  result = 0;
  top = a2->top;
  cx = a1->sizlBitmap.cx;
  cy = a1->sizlBitmap.cy;
  if ( SLODWORD(a1[1].hsurf) < 0 )
  {
    hdev = a1->hdev;
    if ( hdev )
    {
      if ( ((_DWORD)hdev[10] & 0x20000) != 0 )
      {
        left -= *((_DWORD *)hdev + 640);
        top -= *((_DWORD *)hdev + 641);
      }
    }
  }
  if ( left < cx )
  {
    return top < cy;
  }
  return result;
}
