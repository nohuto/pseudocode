/*
 * XREFs of ?MulDisableSurface@@YAXPEAUDHPDEV__@@@Z
 * Callers:
 *     ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callees:
 *     bDeleteSurface
 *     EngDeleteClip
 *     EngUnlockSurface
 */

void __fastcall MulDisableSurface(struct DHPDEV__ *a1)
{
  struct HOBJ__ *v2; // rcx

  EngDeleteClip(*((CLIPOBJ **)a1 + 7));
  EngUnlockSurface(*((SURFOBJ **)a1 + 6));
  v2 = (struct HOBJ__ *)*((_QWORD *)a1 + 3);
  if ( v2 )
  {
    bDeleteSurface(v2);
  }
}
