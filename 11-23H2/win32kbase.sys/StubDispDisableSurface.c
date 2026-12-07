/*
 * XREFs of ?StubDispDisableSurface@@YAXPEAUDHPDEV__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     bDeleteSurface
 */

void __fastcall StubDispDisableSurface(struct DHPDEV__ *a1)
{
  struct HOBJ__ *v2; // rcx

  v2 = (struct HOBJ__ *)*((_QWORD *)a1 + 1);
  if ( v2 )
  {
    bDeleteSurface(v2);
  }
  *((_QWORD *)a1 + 1) = 0LL;
}
