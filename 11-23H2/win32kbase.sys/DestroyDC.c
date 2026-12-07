/*
 * XREFs of ?DestroyDC@@YAXPEAPEAUHDC__@@@Z
 * Callers:
 *     CleanupGDI
 * Callees:
 *     GrepDeleteDC
 *     GreSetDCOwnerEx
 */

void __fastcall DestroyDC(HDC *a1)
{
  struct HOBJ__ *v2; // rcx

  v2 = (struct HOBJ__ *)*a1;
  if ( v2 )
  {
    GreSetDCOwnerEx(v2, -2147483646, 0, 0);
    GrepDeleteDC((struct HOBJ__ *)*a1, 0x400000u);
    *a1 = 0LL;
  }
}
