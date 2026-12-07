/*
 * XREFs of ?W32kCddStrokePathApiExt@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@KPEAU_W32KCDD_ENG_CALLBACKS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     W32kCddStrokePath
 */

__int64 __fastcall W32kCddStrokePathApiExt(
        struct _SURFOBJ *a1,
        struct _PATHOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _XFORMOBJ *a4,
        struct _BRUSHOBJ *a5,
        struct _POINTL *a6,
        struct _LINEATTRS *a7,
        unsigned int a8,
        struct _W32KCDD_ENG_CALLBACKS *a9)
{
  unsigned int v9; // ebx

  v9 = 0;
  if ( qword_1C028C630 && (int)qword_1C028C630() >= 0 )
  {
    return (unsigned int)W32kCddStrokePath(
                           (__int64)a1,
                           (__int64)a2,
                           (__int64)a3,
                           (__int64)a4,
                           (__int64)a5,
                           (__int64)a6,
                           (__int64)a7,
                           a8,
                           (__int64)a9);
  }
  return v9;
}
