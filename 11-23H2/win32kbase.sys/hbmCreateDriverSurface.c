/*
 * XREFs of ?hbmCreateDriverSurface@@YAPEAUHBITMAP__@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 * Callers:
 *     EngCreateBitmap
 *     EngCreateDeviceBitmap
 *     EngCreateDeviceSurface
 *     EngCreateRedirectionDeviceBitmap
 * Callees:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?CreateDriverSurfMem@@YA?AVSURFMEM@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 */

struct HOBJ__ *__fastcall hbmCreateDriverSurface(
        int a1,
        struct DHSURF__ *a2,
        struct tagSIZE a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        void *a7)
{
  struct HOBJ__ *v7; // rbx
  struct HOBJ__ **v9[3]; // [rsp+40h] [rbp-18h] BYREF

  CreateDriverSurfMem((__int64)v9, a1, (struct HOBJ__ *)a2, *(struct HOBJ__ **)&a3, a4, a5, a6, a7);
  v7 = 0LL;
  if ( v9[0] )
  {
    v7 = v9[0][4];
  }
  SURFMEM::~SURFMEM(v9);
  return v7;
}
