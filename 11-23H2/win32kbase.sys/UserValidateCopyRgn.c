/*
 * XREFs of UserValidateCopyRgn
 * Callers:
 *     <none>
 * Callees:
 *     GreCombineRgn
 *     GreCreateRectRgnIndirect
 *     GreDeleteObject
 *     HmgLockIgnoreOwner
 */

struct HOBJ__ *__fastcall UserValidateCopyRgn(struct HOBJ__ *a1)
{
  struct HOBJ__ *RectRgnIndirect; // rbx
  struct OBJECT *v3; // rax
  struct OBJECT *v4; // rdx
  int v5; // eax

  RectRgnIndirect = 0LL;
  if ( a1 )
  {
    v3 = HmgLockIgnoreOwner(a1, 4);
    v4 = v3;
    if ( v3 )
    {
      v5 = *((_DWORD *)v3 + 20);
      _InterlockedDecrement((volatile signed __int32 *)v4 + 3);
      if ( !v5 )
      {
        RectRgnIndirect = GreCreateRectRgnIndirect((struct _RECTL *)&gZero);
        if ( !(unsigned int)GreCombineRgn((HRGN)RectRgnIndirect, (HRGN)a1, 0LL, 5) )
        {
          GreDeleteObject(RectRgnIndirect);
          return 0LL;
        }
      }
    }
  }
  return RectRgnIndirect;
}
