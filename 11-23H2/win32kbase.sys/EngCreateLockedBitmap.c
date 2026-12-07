/*
 * XREFs of EngCreateLockedBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?CreateDriverSurfMem@@YA?AVSURFMEM@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 *     EngLockSurface
 */

SURFOBJ *__fastcall EngCreateLockedBitmap(struct HOBJ__ *a1, unsigned int a2, int a3, int a4, void *a5)
{
  SURFOBJ *v5; // rbx
  struct HOBJ__ **v7[3]; // [rsp+40h] [rbp-18h] BYREF

  CreateDriverSurfMem((__int64)v7, 0, 0LL, a1, a2, a3, a4, a5);
  v5 = 0LL;
  if ( v7[0] )
  {
    v5 = EngLockSurface(*((HSURF *)v7[0] + 4));
  }
  SURFMEM::~SURFMEM(v7);
  return v5;
}
