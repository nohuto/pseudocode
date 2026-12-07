/*
 * XREFs of EngCreateLockedRedirectionDeviceBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?CreateDriverSurfMem@@YA?AVSURFMEM@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 *     EngLockSurface
 */

SURFOBJ *__fastcall EngCreateLockedRedirectionDeviceBitmap(struct HOBJ__ *a1, struct HOBJ__ *a2, int a3)
{
  SURFOBJ *v3; // rbx
  struct HOBJ__ **v5[3]; // [rsp+40h] [rbp-18h] BYREF

  v3 = 0LL;
  CreateDriverSurfMem((__int64)v5, 3, a1, a2, 0, a3, 2048, (void *)0xDEADBEEFLL);
  if ( v5[0] )
  {
    v3 = EngLockSurface(*((HSURF *)v5[0] + 4));
  }
  SURFMEM::~SURFMEM(v5);
  return v3;
}
